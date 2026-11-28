/*
 * XREFs of WfpAleModifyFlagsAtomicClear @ 0x1C0097E14
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002EEE0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     AleIsReauthNeeded @ 0x1C009DC3C (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C009DE58 (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     <none>
 */

bool __fastcall WfpAleModifyFlagsAtomicClear(void *a1, int a2)
{
  _m_prefetchw(a1);
  return (a2 & _InterlockedAnd((volatile signed __int32 *)a1, ~a2)) == a2;
}
