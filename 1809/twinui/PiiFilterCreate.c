/*
 * XREFs of PiiFilterCreate @ 0x18002642C
 * Callers:
 *     ?RuntimeClassInitialize@IsGameManager@@QEAAJXZ @ 0x180026334 (-RuntimeClassInitialize@IsGameManager@@QEAAJXZ.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x18016CAF8 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 * Callees:
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x180026504 (-PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z.c)
 *     ?Free@RtlNameValueArray@@QEAAXXZ @ 0x18008CDA8 (-Free@RtlNameValueArray@@QEAAXXZ.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     PiiFilterDelete @ 0x18042C97C (PiiFilterDelete.c)
 */

__int64 __fastcall PiiFilterCreate(RtlNameValueArray **a1)
{
  RtlNameValueArray *Heap; // rax
  RtlNameValueArray *v3; // rbx
  void *v4; // r8
  PVOID ProcessHeap; // rcx
  int v6; // edi

  Heap = (RtlNameValueArray *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
  v3 = Heap;
  if ( Heap )
  {
    RtlNameValueArray::Free(Heap);
    v4 = (void *)*((_QWORD *)v3 + 5);
    if ( v4 )
      RtlFreeHeap(*(HANDLE *)v3, 0, v4);
    memset_0(v3, 0, 0x30uLL);
    memset_0(v3, 0, 0x30uLL);
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    *((_QWORD *)v3 + 2) = 0LL;
    *((_QWORD *)v3 + 3) = 0LL;
    *((_QWORD *)v3 + 5) = 0LL;
    *(_QWORD *)v3 = ProcessHeap;
    *((_QWORD *)v3 + 4) = 16LL;
    *((_QWORD *)v3 + 1) = 8LL;
    v6 = PiiFilterpAddEnvironment(v3);
    if ( v6 >= 0 )
    {
      *a1 = v3;
      v3 = 0LL;
      v6 = 0;
    }
    if ( v3 )
      PiiFilterDelete(v3);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v6;
}
