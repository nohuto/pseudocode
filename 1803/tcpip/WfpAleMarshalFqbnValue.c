/*
 * XREFs of WfpAleMarshalFqbnValue @ 0x1C012A770
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0003F24 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0005580 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeSend @ 0x1C000AA4C (WfpAlepAuthorizeSend.c)
 *     AleInspectBindRequest @ 0x1C0046850 (AleInspectBindRequest.c)
 *     FindPermittedPorts @ 0x1C00470FC (FindPermittedPorts.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0048918 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0049408 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0049BF4 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C004AC70 (WfpAlepAuthorizeReceive.c)
 *     WfpAleAuthorizeAccept @ 0x1C0052A20 (WfpAleAuthorizeAccept.c)
 *     CheckAcceptBypass @ 0x1C00536A4 (CheckAcceptBypass.c)
 *     AleNotifyEndpointTeardown @ 0x1C0061060 (AleNotifyEndpointTeardown.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061EE4 (WfpAlepAuthorizeConnect.c)
 *     CheckConnectBypass @ 0x1C0062B38 (CheckConnectBypass.c)
 *     AleNotifyEndpointDeactivate @ 0x1C00664E4 (AleNotifyEndpointDeactivate.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00737B0 (WfpAlepFlowEstablishedNotification.c)
 *     AleInspectConnectRequest @ 0x1C0077440 (AleInspectConnectRequest.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0084184 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C0084760 (WfpAlepAuthorizePromiscuousMode.c)
 *     IsLayerBypassAllowed @ 0x1C0137744 (IsLayerBypassAllowed.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003AA8 (WfpPoolAllocNonPaged.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall WfpAleMarshalFqbnValue(__int64 a1, unsigned int *a2)
{
  void **v2; // rsi
  unsigned __int16 v5; // di
  __int64 v6; // rbx

  v2 = (void **)(a2 + 2);
  v5 = *(_WORD *)(a1 + 8) + 2;
  *a2 = v5 + 8;
  v6 = WfpPoolAllocNonPaged((unsigned int)v5 + 8, 0x63716641u, (_QWORD *)a2 + 1);
  if ( !v6 )
  {
    memset(*v2, 0, *a2);
    *(_QWORD *)*v2 = *(_QWORD *)a1;
    memmove((char *)*v2 + 8, *(const void **)(a1 + 16), v5);
  }
  return v6;
}
