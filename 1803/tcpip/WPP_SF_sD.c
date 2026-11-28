/*
 * XREFs of WPP_SF_sD @ 0x1C0143290
 * Callers:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C000764C (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C000C884 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAlepAuthorizeReceive @ 0x1C004AC70 (WfpAlepAuthorizeReceive.c)
 *     WfpUpdateConnectionContext @ 0x1C00506F0 (WfpUpdateConnectionContext.c)
 *     IppProcessDeliverList @ 0x1C0054580 (IppProcessDeliverList.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     WfpReportSysErrorAsWinError @ 0x1C014344C (WfpReportSysErrorAsWinError.c)
 *     IppStartFlc @ 0x1C0144CB0 (IppStartFlc.c)
 *     IppStartNsip @ 0x1C0144E90 (IppStartNsip.c)
 *     IpAttachNlClient @ 0x1C0166330 (IpAttachNlClient.c)
 *     IppRegisterNlClientReceiver @ 0x1C0166748 (IppRegisterNlClientReceiver.c)
 *     IppStartNlp @ 0x1C01667E0 (IppStartNlp.c)
 *     Ipv4AttachFlProvider @ 0x1C017AFF0 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C0182760 (Ipv6AttachFlProvider.c)
 *     IppStopModules @ 0x1C0210664 (IppStopModules.c)
 *     IppStartModules @ 0x1C0238C08 (IppStartModules.c)
 *     NlStartup @ 0x1C0238D00 (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sD(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // r10
  __int64 v5; // r10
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
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v5,
           va,
           4LL,
           0LL);
}
