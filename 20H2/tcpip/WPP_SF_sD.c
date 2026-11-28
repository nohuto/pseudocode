/*
 * XREFs of WPP_SF_sD @ 0x1C014CA60
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x1C00180FC (WfpAleFindPeerInformationForPeerName.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0019D94 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0020EA0 (WfpAlepReauthorizeInboundConnection.c)
 *     ProcessALEForTransportPacket @ 0x1C0022440 (ProcessALEForTransportPacket.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C0023D40 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00268A0 (WfpAlepAuthorizeReceive.c)
 *     IppProcessDeliverList @ 0x1C0047B90 (IppProcessDeliverList.c)
 *     WfpUpdateConnectionContext @ 0x1C004B2CC (WfpUpdateConnectionContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     WfpReportSysErrorAsHResult @ 0x1C014CB50 (WfpReportSysErrorAsHResult.c)
 *     WfpReportSysErrorAsWinError @ 0x1C014CBA8 (WfpReportSysErrorAsWinError.c)
 *     IppStartFlc @ 0x1C014E420 (IppStartFlc.c)
 *     IppStartNsip @ 0x1C014E4E0 (IppStartNsip.c)
 *     IppUpdateGlobalRwParameters @ 0x1C014E858 (IppUpdateGlobalRwParameters.c)
 *     IpAttachNlClient @ 0x1C0173C70 (IpAttachNlClient.c)
 *     IppRegisterNlClientReceiver @ 0x1C0174154 (IppRegisterNlClientReceiver.c)
 *     IppStartNlp @ 0x1C0174200 (IppStartNlp.c)
 *     Ipv4AttachFlProvider @ 0x1C01898F0 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C0193150 (Ipv6AttachFlProvider.c)
 *     IppStopModules @ 0x1C0234308 (IppStopModules.c)
 *     IppStartModules @ 0x1C025EF4C (IppStartModules.c)
 *     NlStartup @ 0x1C025F044 (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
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
