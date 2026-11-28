/*
 * XREFs of IdpQosLookupFlow @ 0x1C02563D4
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x1C0255F08 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDerefStaticFlow @ 0x1C0256344 (IdpQosDerefStaticFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C0256458 (IdpQosSetFlowOnInboundPkt.c)
 * Callees:
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     WfpHashtableFind @ 0x1C0176CAC (WfpHashtableFind.c)
 *     WfpHashtableGetNext @ 0x1C0176CD8 (WfpHashtableGetNext.c)
 *     IdpQosComputeHashSignature @ 0x1C0255C9C (IdpQosComputeHashSignature.c)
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
