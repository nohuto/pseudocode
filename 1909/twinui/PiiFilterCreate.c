/*
 * XREFs of PiiFilterCreate @ 0x1800450E8
 * Callers:
 *     ?RuntimeClassInitialize@IsGameManager@@QEAAJXZ @ 0x180045220 (-RuntimeClassInitialize@IsGameManager@@QEAAJXZ.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x180188598 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 * Callees:
 *     ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z @ 0x1800434A0 (-PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z.c)
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x1800437DC (-PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z.c)
 *     ?Free@RtlNameValueArray@@QEAAXXZ @ 0x18007DD68 (-Free@RtlNameValueArray@@QEAAXXZ.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     PiiFilterDelete @ 0x180446384 (PiiFilterDelete.c)
 */

__int64 __fastcall PiiFilterCreate(RtlNameValueArray **a1)
{
  RtlNameValueArray *Heap; // rax
  RtlNameValueArray *v3; // rbx
  void *v4; // r8
  HANDLE *v5; // rdi
  void *v6; // r8
  PVOID ProcessHeap; // rcx
  int v8; // edi

  Heap = (RtlNameValueArray *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x60uLL);
  v3 = Heap;
  if ( Heap )
  {
    RtlNameValueArray::Free(Heap);
    v4 = (void *)*((_QWORD *)v3 + 5);
    if ( v4 )
      RtlFreeHeap(*(HANDLE *)v3, 0, v4);
    memset_0(v3, 0, 0x30uLL);
    v5 = (HANDLE *)((char *)v3 + 48);
    *(_QWORD *)v3 = NtCurrentPeb()->ProcessHeap;
    *((_QWORD *)v3 + 4) = 16LL;
    *((_QWORD *)v3 + 1) = 8LL;
    RtlNameValueArray::Free((RtlNameValueArray *)((char *)v3 + 48));
    v6 = (void *)*((_QWORD *)v3 + 11);
    if ( v6 )
      RtlFreeHeap(*v5, 0, v6);
    memset_0((char *)v3 + 48, 0, 0x30uLL);
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    *((_QWORD *)v3 + 8) = 0LL;
    *((_QWORD *)v3 + 9) = 0LL;
    *((_QWORD *)v3 + 11) = 0LL;
    *v5 = ProcessHeap;
    *((_QWORD *)v3 + 10) = 16LL;
    *((_QWORD *)v3 + 7) = 8LL;
    v8 = PiiFilterpAddProfiles(v3);
    if ( v8 >= 0 )
    {
      v8 = PiiFilterpAddEnvironment(v3);
      if ( v8 >= 0 )
      {
        *a1 = v3;
        v3 = 0LL;
        v8 = 0;
      }
    }
    if ( v3 )
      PiiFilterDelete(v3);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v8;
}
