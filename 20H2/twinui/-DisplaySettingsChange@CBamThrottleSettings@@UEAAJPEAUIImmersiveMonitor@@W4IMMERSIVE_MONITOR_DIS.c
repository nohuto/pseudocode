/*
 * XREFs of ?DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18015DF80
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x180032D30 (-WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18008A2B8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?SetSyncTimer@CBamThrottleSettings@@AEAAXXZ @ 0x18015E0DC (-SetSyncTimer@CBamThrottleSettings@@AEAAXXZ.c)
 */

__int64 __fastcall CBamThrottleSettings::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  int v5; // ebx
  CBamThrottleSettings *v6; // rcx
  int v8; // [rsp+40h] [rbp-18h] BYREF
  __int64 v9; // [rsp+48h] [rbp-10h] BYREF
  int v10; // [rsp+70h] [rbp+18h] BYREF
  int v11; // [rsp+78h] [rbp+20h] BYREF

  if ( (a3 & 0x20) != 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v10);
    if ( v5 >= 0 )
    {
      v6 = (CBamThrottleSettings *)(a1 - 144);
      if ( v10 )
        CBamThrottleSettings::WindowsSyncAndReport((LPARAM)v6, 1, 0);
      else
        CBamThrottleSettings::SetSyncTimer(v6);
    }
    if ( (unsigned int)dword_1805958E8 > 5 )
    {
      v8 = v10;
      v11 = v5;
      v9 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1805958E8,
        byte_1804C2AEB,
        0LL,
        0LL,
        (__int64)&v9,
        (__int64)&v8,
        (__int64)&v11);
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v5;
}
