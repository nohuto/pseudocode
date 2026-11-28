/*
 * XREFs of AlepFreeCloneConnectRedirectLayerData @ 0x1C015EC80
 * Callers:
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x1C015E4E4 (AlepCleanupModifiedConnectRedirectLayerData.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 */

unsigned __int64 __fastcall AlepFreeCloneConnectRedirectLayerData(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  unsigned __int64 result; // rax
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 272);
  *a2 = 0LL;
  v4 = (void *)a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 316), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    *a2 = v2;
    return WfpPoolFree(&v4);
  }
  return result;
}
