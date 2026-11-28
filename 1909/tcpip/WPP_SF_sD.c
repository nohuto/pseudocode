/*
 * XREFs of WPP_SF_sD @ 0x1C0176294
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C000A2BC (WfpAlepAuthorizeReceive.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C0010770 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0024538 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpUpdateConnectionContext @ 0x1C0027A88 (WfpUpdateConnectionContext.c)
 *     ProcessALEForTransportPacket @ 0x1C002B590 (ProcessALEForTransportPacket.c)
 *     WfpAlepLookupTokenInformation @ 0x1C0064588 (WfpAlepLookupTokenInformation.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     IppProcessDeliverList @ 0x1C007B200 (IppProcessDeliverList.c)
 *     IppUpdateGlobalRwParameters @ 0x1C009EF10 (IppUpdateGlobalRwParameters.c)
 *     IpAttachNlClient @ 0x1C00CBEB0 (IpAttachNlClient.c)
 *     IppRegisterNlClientReceiver @ 0x1C00CC094 (IppRegisterNlClientReceiver.c)
 *     Ipv4AttachFlProvider @ 0x1C00CC5A0 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C00CC730 (Ipv6AttachFlProvider.c)
 *     IppStartNlp @ 0x1C00D1030 (IppStartNlp.c)
 *     IppStartFlc @ 0x1C00D10A0 (IppStartFlc.c)
 *     IppStartNsip @ 0x1C00D54E0 (IppStartNsip.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     WfpReportSysErrorAsHResult @ 0x1C0176380 (WfpReportSysErrorAsHResult.c)
 *     WfpReportSysErrorAsWinError @ 0x1C01763D8 (WfpReportSysErrorAsWinError.c)
 *     IppStopModules @ 0x1C0236678 (IppStopModules.c)
 *     NlStartup @ 0x1C025E75C (NlStartup.c)
 *     IppStartModules @ 0x1C025EAC8 (IppStartModules.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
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
