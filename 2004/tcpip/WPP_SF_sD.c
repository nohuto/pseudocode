/*
 * XREFs of WPP_SF_sD @ 0x1C014BC00
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x1C000E1C4 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAlepLookupTokenInformation @ 0x1C000F8C4 (WfpAlepLookupTokenInformation.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C000FEDC (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0016980 (WfpAlepReauthorizeInboundConnection.c)
 *     ProcessALEForTransportPacket @ 0x1C00177A0 (ProcessALEForTransportPacket.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C00190A0 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C001B840 (WfpAlepAuthorizeReceive.c)
 *     IppProcessDeliverList @ 0x1C003B6B0 (IppProcessDeliverList.c)
 *     WfpUpdateConnectionContext @ 0x1C003EDEC (WfpUpdateConnectionContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     WfpReportErrorIPSec @ 0x1C014BC9C (WfpReportErrorIPSec.c)
 *     WfpReportSysErrorAsHResult @ 0x1C014BCF0 (WfpReportSysErrorAsHResult.c)
 *     WfpReportSysErrorAsWinError @ 0x1C014BD48 (WfpReportSysErrorAsWinError.c)
 *     IppStartFlc @ 0x1C014D810 (IppStartFlc.c)
 *     IppStartNsip @ 0x1C014D8D0 (IppStartNsip.c)
 *     IppUpdateGlobalRwParameters @ 0x1C014DC48 (IppUpdateGlobalRwParameters.c)
 *     IpAttachNlClient @ 0x1C0172EA0 (IpAttachNlClient.c)
 *     IppRegisterNlClientReceiver @ 0x1C0173384 (IppRegisterNlClientReceiver.c)
 *     IppStartNlp @ 0x1C0173420 (IppStartNlp.c)
 *     Ipv4AttachFlProvider @ 0x1C0188B50 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C0192350 (Ipv6AttachFlProvider.c)
 *     IppStopModules @ 0x1C02322D8 (IppStopModules.c)
 *     IppStartModules @ 0x1C025CF4C (IppStartModules.c)
 *     NlStartup @ 0x1C025D044 (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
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
