/*
 * XREFs of IPsecUninitializeSACache @ 0x1C019FAC0
 * Callers:
 *     IPsecFwAddFlowContext @ 0x1C0199680 (IPsecFwAddFlowContext.c)
 *     IPsecFwDereferenceFlowContext @ 0x1C0199804 (IPsecFwDereferenceFlowContext.c)
 *     IPsecFwFlowEventCallback @ 0x1C0199840 (IPsecFwFlowEventCallback.c)
 * Callees:
 *     IPSecDeRefSa @ 0x1C023F940 (IPSecDeRefSa.c)
 */

void __fastcall IPsecUninitializeSACache(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    IPSecDeRefSa(a1, a1 + 8);
  NdisFreeRWLock(*(PNDIS_RW_LOCK_EX *)a1);
  *(_QWORD *)a1 = 0LL;
}
