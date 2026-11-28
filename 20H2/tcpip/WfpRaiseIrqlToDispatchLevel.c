/*
 * XREFs of WfpRaiseIrqlToDispatchLevel @ 0x1C0095944
 * Callers:
 *     WfpShimGetStorageForClassifyValues @ 0x1C0008F68 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAlepAuthorizeAccept @ 0x1C001E910 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0020EA0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00268A0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C00721D8 (WfpAlepAuthorizeSend.c)
 *     WfpReinjectTunnelPacketFL @ 0x1C0126C48 (WfpReinjectTunnelPacketFL.c)
 * Callees:
 *     <none>
 */

KIRQL WfpRaiseIrqlToDispatchLevel()
{
  KIRQL v0; // bl
  __int64 v1; // r8

  v0 = KfRaiseIrql(2u);
  if ( gWfpPerProContext )
  {
    v1 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v1 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v1 = 5;
  }
  return v0;
}
