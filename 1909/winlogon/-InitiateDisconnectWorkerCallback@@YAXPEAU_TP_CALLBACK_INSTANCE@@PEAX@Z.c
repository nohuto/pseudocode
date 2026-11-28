/*
 * XREFs of ?InitiateDisconnectWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14006B390
 * Callers:
 *     <none>
 * Callees:
 *     UmsReportApplicationEvent @ 0x1400309E8 (UmsReportApplicationEvent.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

void __fastcall InitiateDisconnectWorkerCallback(PTP_CALLBACK_INSTANCE a1, PVOID a2, __int64 a3)
{
  DWORD LastError; // eax
  HANDLE v4; // rbx
  __int64 v5; // r8
  DWORD v6; // eax
  DWORD v7; // [rsp+60h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB7u, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  }
  LOBYTE(a3) = 1;
  if ( (unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, a3) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBAu, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
    }
  }
  else
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB8u,
        (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids,
        LastError);
    }
    v4 = RegisterEventSourceW(0LL, (LPCWSTR)L"Winlogon");
    if ( v4 )
    {
      UmsReportApplicationEvent(v4, 2u, v5, 0x80000FA7, 0, 4u, 0LL, &v7);
      DeregisterEventSource(v4);
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB9u,
        (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids,
        v6);
    }
  }
}
