/*
 * XREFs of WPP_SF_sd @ 0x1C0143308
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C000764C (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C000C884 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAlepAuthorizeReceive @ 0x1C004AC70 (WfpAlepAuthorizeReceive.c)
 *     WfpUpdateConnectionContext @ 0x1C00506F0 (WfpUpdateConnectionContext.c)
 *     ProcessALEForTransportPacket @ 0x1C0051B30 (ProcessALEForTransportPacket.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportSysErrorAsHResult @ 0x1C01433FC (WfpReportSysErrorAsHResult.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sd(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // r8
  __int64 v5; // r8
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
           a2,
           a4,
           v5,
           va,
           4LL,
           0LL);
}
