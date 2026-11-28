/*
 * XREFs of IPsecUninitializeSACache @ 0x1C019E328
 * Callers:
 *     IPsecFwAddFlowContext @ 0x1C0197FF0 (IPsecFwAddFlowContext.c)
 *     IPsecFwDereferenceFlowContext @ 0x1C0198174 (IPsecFwDereferenceFlowContext.c)
 *     IPsecFwFlowEventCallback @ 0x1C01981B0 (IPsecFwFlowEventCallback.c)
 * Callees:
 *     IPSecDeRefSa @ 0x1C023B824 (IPSecDeRefSa.c)
 */

void __fastcall IPsecUninitializeSACache(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    IPSecDeRefSa(a1, a1 + 8);
  NdisFreeRWLock(*(PNDIS_RW_LOCK_EX *)a1);
  *(_QWORD *)a1 = 0LL;
}
