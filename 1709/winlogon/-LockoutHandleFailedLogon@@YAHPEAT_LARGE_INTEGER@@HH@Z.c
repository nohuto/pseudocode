/*
 * XREFs of ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x140056680
 * Callers:
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140055D20 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005AEA0 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400081D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FCA0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002F808 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140033CB0 (IsWinStationConnectAndLockDesktopPresent.c)
 */

__int64 __fastcall LockoutHandleFailedLogon(PLARGE_INTEGER Time, int a2, int a3)
{
  __int64 v3; // rsi
  HANDLE v6; // rdi
  char *v7; // rbx
  __int64 result; // rax
  ULONG v9; // [rsp+58h] [rbp-19h] BYREF
  ULONG SecondsSince1980; // [rsp+5Ch] [rbp-15h] BYREF
  char v11[8]; // [rsp+60h] [rbp-11h] BYREF
  LPCWSTR Strings; // [rsp+68h] [rbp-9h] BYREF
  char *v13; // [rsp+70h] [rbp-1h] BYREF
  unsigned __int16 v14[8]; // [rsp+78h] [rbp+7h] BYREF
  __int64 v15; // [rsp+88h] [rbp+17h]
  __int64 v16; // [rsp+90h] [rbp+1Fh]
  __int64 v17; // [rsp+98h] [rbp+27h]
  __int16 v18; // [rsp+A0h] [rbp+2Fh]

  v3 = (unsigned int)dword_14009AC1C;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  ++s_xLockoutData;
  *(_OWORD *)v14 = *(_OWORD *)L"Console";
  if ( s_xLockoutData > 5u )
  {
    SecondsSince1980 = 0;
    v9 = 0;
    if ( !a2 && a3 )
    {
      v6 = RegisterEventSourceW(0LL, L"TermService");
      if ( v6 )
      {
        v13 = (char *)WLAlloc(0x8F8uLL);
        v7 = v13;
        if ( v13 )
        {
          if ( IsWinStationConnectAndLockDesktopPresent() )
          {
            if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 6LL, v13, 1216, v11) )
              StringCchCopyW(v14, 0x15uLL, (size_t *)(v7 + 4));
          }
          Strings = (LPCWSTR)v14;
          ReportEventW(v6, 4u, 0, 0x400003F4u, 0LL, 1u, 0, &Strings, 0LL);
          UHHeapFree((LPVOID *)&v13);
        }
        DeregisterEventSource(v6);
      }
      return 0LL;
    }
    s_xLockoutData = 6;
    if ( !RtlTimeToSecondsSince1980(
            (PLARGE_INTEGER)&s_xLockoutData + (unsigned int)dword_14009AC1C + 1,
            &SecondsSince1980)
      || !RtlTimeToSecondsSince1980(Time, &v9)
      || v9 - SecondsSince1980 < 0x3C )
    {
      WlDisplayStatusByResourceId(0x3EAu, 2u, 0x10u, 0LL);
      Sleep(0x7530u);
      if ( !a3 )
        return 0LL;
    }
  }
  *((_DWORD *)&s_xLockoutData + 2 * v3 + 2) = Time->LowPart;
  *((_DWORD *)&s_xLockoutData + 2 * v3 + 3) = Time->HighPart;
  result = 1LL;
  dword_14009AC1C = (dword_14009AC1C + 6) % 5u;
  return result;
}
