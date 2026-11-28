/*
 * XREFs of WPP_SF_sd @ 0x1C0174E34
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C0008480 (WfpAlepAuthorizeReceive.c)
 *     ProcessALEForTransportPacket @ 0x1C000EDB0 (ProcessALEForTransportPacket.c)
 *     WfpUpdateConnectionContext @ 0x1C0016A84 (WfpUpdateConnectionContext.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0044240 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C00556E8 (WfpAleFindPeerInformationForPeerName.c)
 *     IppProcessDeliverList @ 0x1C0077B10 (IppProcessDeliverList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     IppUpdateGlobalRwParameters @ 0x1C00C45A4 (IppUpdateGlobalRwParameters.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00C7A0C (WfpIsLayerOffloadPossible.c)
 *     IpAttachNlClient @ 0x1C00D82C0 (IpAttachNlClient.c)
 *     IppRegisterNlClientReceiver @ 0x1C00D8494 (IppRegisterNlClientReceiver.c)
 *     Ipv4AttachFlProvider @ 0x1C00D8D50 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C00D8ED0 (Ipv6AttachFlProvider.c)
 *     IppStartNlp @ 0x1C00DC750 (IppStartNlp.c)
 *     IppStartFlc @ 0x1C00DC7C0 (IppStartFlc.c)
 *     IppStartNsip @ 0x1C00E19D0 (IppStartNsip.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     WfpReportSysErrorAsHResult @ 0x1C0174F20 (WfpReportSysErrorAsHResult.c)
 *     WfpReportSysErrorAsWinError @ 0x1C0174F78 (WfpReportSysErrorAsWinError.c)
 *     IppStopModules @ 0x1C02325F8 (IppStopModules.c)
 *     NlStartup @ 0x1C025AFF0 (NlStartup.c)
 *     IppStartModules @ 0x1C025B344 (IppStartModules.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sd(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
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
