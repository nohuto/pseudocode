/*
 * XREFs of AlepReleseConnectRedirectLayerData @ 0x1C015F4F0
 * Callers:
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x1C015E960 (AlepAllocateCloneConnectRedirectLayerData.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 */

unsigned __int64 __fastcall AlepReleseConnectRedirectLayerData(volatile signed __int32 *a1)
{
  unsigned __int64 result; // rax
  volatile signed __int32 *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd(a1 + 79, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return WfpPoolFree((void **)&v2);
  return result;
}
