/*
 * XREFs of ?DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18017B250
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x18002A910 (-WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?SetSyncTimer@CBamThrottleSettings@@AEAAXXZ @ 0x18017B3FC (-SetSyncTimer@CBamThrottleSettings@@AEAAXXZ.c)
 */

__int64 __fastcall CBamThrottleSettings::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  RTL_SRWLOCK *v6; // rcx
  unsigned int v7; // [rsp+30h] [rbp-19h] BYREF
  int v8; // [rsp+34h] [rbp-15h] BYREF
  __int64 v9; // [rsp+38h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  __int64 *v11; // [rsp+60h] [rbp+17h]
  int v12; // [rsp+68h] [rbp+1Fh]
  int v13; // [rsp+6Ch] [rbp+23h]
  int *v14; // [rsp+70h] [rbp+27h]
  int v15; // [rsp+78h] [rbp+2Fh]
  int v16; // [rsp+7Ch] [rbp+33h]
  unsigned int *v17; // [rsp+80h] [rbp+37h]
  int v18; // [rsp+88h] [rbp+3Fh]
  int v19; // [rsp+8Ch] [rbp+43h]

  if ( (a3 & 0x20) == 0 )
    return 0LL;
  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v8);
  v7 = result;
  if ( (int)result >= 0 )
  {
    v6 = (RTL_SRWLOCK *)(a1 - 144);
    if ( v8 )
      CBamThrottleSettings::WindowsSyncAndReport(v6, 1, 0);
    else
      CBamThrottleSettings::SetSyncTimer((CBamThrottleSettings *)v6);
    result = v7;
  }
  if ( dword_1805CC778 > 5u )
  {
    v13 = 0;
    v16 = 0;
    v19 = 0;
    v11 = &v9;
    v14 = &v8;
    v17 = &v7;
    v9 = a2;
    v12 = 8;
    v15 = 4;
    v18 = 4;
    TlgWrite((TraceLoggingHProvider)&dword_1805CC778, &unk_1804F9DE9, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    return v7;
  }
  return result;
}
