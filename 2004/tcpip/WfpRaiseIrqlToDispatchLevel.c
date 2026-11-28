/*
 * XREFs of WfpRaiseIrqlToDispatchLevel @ 0x1C008E954
 * Callers:
 *     WfpAlepAuthorizeAccept @ 0x1C0014420 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0016980 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C001B840 (WfpAlepAuthorizeReceive.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0045D14 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAlepAuthorizeSend @ 0x1C0054124 (WfpAlepAuthorizeSend.c)
 *     WfpReinjectTunnelPacketFL @ 0x1C012612C (WfpReinjectTunnelPacketFL.c)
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
