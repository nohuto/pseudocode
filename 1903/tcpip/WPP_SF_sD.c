/*
 * XREFs of WPP_SF_sD @ 0x1C01768A4
 * Callers:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0014A78 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpUpdateConnectionContext @ 0x1C0017FC8 (WfpUpdateConnectionContext.c)
 *     ProcessALEForTransportPacket @ 0x1C001BAD0 (ProcessALEForTransportPacket.c)
 *     WfpAlepLookupTokenInformation @ 0x1C003F260 (WfpAlepLookupTokenInformation.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0045A2C (WfpAlepAuthorizeReceive.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C004BEE0 (WfpAleFindPeerInformationForPeerName.c)
 *     IppProcessDeliverList @ 0x1C007A370 (IppProcessDeliverList.c)
 *     IppUpdateGlobalRwParameters @ 0x1C009D840 (IppUpdateGlobalRwParameters.c)
 *     IpAttachNlClient @ 0x1C00C9560 (IpAttachNlClient.c)
 *     IppRegisterNlClientReceiver @ 0x1C00C9744 (IppRegisterNlClientReceiver.c)
 *     Ipv4AttachFlProvider @ 0x1C00C9C50 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C00C9DE0 (Ipv6AttachFlProvider.c)
 *     IppStartNlp @ 0x1C00CE6E0 (IppStartNlp.c)
 *     IppStartFlc @ 0x1C00CE750 (IppStartFlc.c)
 *     IppStartNsip @ 0x1C00D2B90 (IppStartNsip.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 *     WfpReportSysErrorAsHResult @ 0x1C0176990 (WfpReportSysErrorAsHResult.c)
 *     WfpReportSysErrorAsWinError @ 0x1C01769E8 (WfpReportSysErrorAsWinError.c)
 *     IppStopModules @ 0x1C0236678 (IppStopModules.c)
 *     NlStartup @ 0x1C025E75C (NlStartup.c)
 *     IppStartModules @ 0x1C025EAC8 (IppStartModules.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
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
