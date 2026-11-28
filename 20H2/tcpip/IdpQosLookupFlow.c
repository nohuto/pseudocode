/*
 * XREFs of IdpQosLookupFlow @ 0x1C0256224
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x1C0255D00 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDerefStaticFlow @ 0x1C02560CC (IdpQosDerefStaticFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C02562A8 (IdpQosSetFlowOnInboundPkt.c)
 * Callees:
 *     WfpHashtableFind @ 0x1C001B0A4 (WfpHashtableFind.c)
 *     memcmp @ 0x1C00A81A0 (memcmp.c)
 *     WfpHashtableGetNext @ 0x1C014CE6C (WfpHashtableGetNext.c)
 *     IdpQosComputeHashSignature @ 0x1C0255ACC (IdpQosComputeHashSignature.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IdpQosLookupFlow(void *Buf1)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rbx
  ULONG_PTR v3; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Next; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v6; // [rsp+20h] [rbp-28h] BYREF

  memset(&v6, 0, sizeof(v6));
  v2 = 0LL;
  v3 = IdpQosComputeHashSignature();
  Next = WfpHashtableFind(&gIdpQosFlowTable, v3, &v6);
  while ( Next )
  {
    v2 = Next;
    if ( !memcmp(Buf1, &Next[9].Linkage.Blink, 0x1CuLL) )
      break;
    Next = WfpHashtableGetNext(&gIdpQosFlowTable, &v6);
    v2 = 0LL;
  }
  return v2;
}
