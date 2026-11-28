/*
 * XREFs of PiiFilterCreate @ 0x1803DFB04
 * Callers:
 *     ?RuntimeClassInitialize@IsGameManager@@QEAAJXZ @ 0x1801172A0 (-RuntimeClassInitialize@IsGameManager@@QEAAJXZ.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x1801177CC (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 * Callees:
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?Free@RtlNameValueArray@@QEAAXXZ @ 0x1803DF578 (-Free@RtlNameValueArray@@QEAAXXZ.c)
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x1803DF8B0 (-PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z.c)
 *     PiiFilterDelete @ 0x1803DFBE0 (PiiFilterDelete.c)
 */

__int64 __fastcall PiiFilterCreate(RtlNameValueArray **a1)
{
  RtlNameValueArray *Heap; // rax
  RtlNameValueArray *v3; // rbx
  int v4; // edi
  void *v5; // r8
  PVOID ProcessHeap; // rcx

  Heap = (RtlNameValueArray *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
  v3 = Heap;
  if ( Heap )
  {
    RtlNameValueArray::Free(Heap);
    v5 = (void *)*((_QWORD *)v3 + 5);
    if ( v5 )
      RtlFreeHeap(*(HANDLE *)v3, 0, v5);
    memset_0(v3, 0, 0x30uLL);
    memset_0(v3, 0, 0x30uLL);
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    *((_QWORD *)v3 + 2) = 0LL;
    *((_QWORD *)v3 + 3) = 0LL;
    *((_QWORD *)v3 + 5) = 0LL;
    *(_QWORD *)v3 = ProcessHeap;
    *((_QWORD *)v3 + 4) = 16LL;
    *((_QWORD *)v3 + 1) = 8LL;
    v4 = PiiFilterpAddEnvironment(v3);
    if ( v4 >= 0 )
    {
      *a1 = v3;
      v3 = 0LL;
      v4 = 0;
    }
    if ( v3 )
      PiiFilterDelete(v3);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v4;
}
