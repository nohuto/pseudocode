/*
 * XREFs of WfpInitializeHashContext @ 0x1C014CF3C
 * Callers:
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x1C0246200 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x1C0246330 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPSecSASPIHashCalculationCallback @ 0x1C0249640 (IPSecSASPIHashCalculationCallback.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0249C3C (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C0249E5C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C0249FA8 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C024BB4C (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1C0252A70 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1C0252BA8 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x1C0252EE4 (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x1C0252FDC (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x1C0255ACC (IdpQosComputeHashSignature.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpInitializeHashContext(_QWORD *a1)
{
  *a1 = 0LL;
}
