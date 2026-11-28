/*
 * XREFs of PiiFilterCreate @ 0x18004E3DC
 * Callers:
 *     ?RuntimeClassInitialize@IsGameManager@@QEAAJXZ @ 0x18004E2E4 (-RuntimeClassInitialize@IsGameManager@@QEAAJXZ.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x180189858 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 * Callees:
 *     ?Free@RtlNameValueArray@@QEAAXXZ @ 0x18003A368 (-Free@RtlNameValueArray@@QEAAXXZ.c)
 *     ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z @ 0x18004E514 (-PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z.c)
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x18004E850 (-PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     PiiFilterDelete @ 0x180446CF4 (PiiFilterDelete.c)
 */

__int64 __fastcall PiiFilterCreate(_PII_FILTER **HandleOut)
{
  RtlNameValueArray *Heap; // rax
  _PII_FILTER *v3; // rbx
  void *Buffer; // r8
  HANDLE *p_HeapHandle; // rdi
  void *v6; // r8
  void *ProcessHeap; // rcx
  int v8; // edi

  Heap = (RtlNameValueArray *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x60uLL);
  v3 = (_PII_FILTER *)Heap;
  if ( Heap )
  {
    RtlNameValueArray::Free(Heap);
    Buffer = v3->Items.Array.Array.Buffer;
    if ( Buffer )
      RtlFreeHeap(v3->Items.Array.Array.HeapHandle, 0, Buffer);
    memset_0(v3, 0, 0x30uLL);
    p_HeapHandle = &v3->UserNames.Array.Array.HeapHandle;
    v3->Items.Array.Array.HeapHandle = NtCurrentPeb()->ProcessHeap;
    v3->Items.Array.Array.GrowByDelta = 16LL;
    v3->Items.Array.Array.ItemSize = 8LL;
    RtlNameValueArray::Free(&v3->UserNames);
    v6 = v3->UserNames.Array.Array.Buffer;
    if ( v6 )
      RtlFreeHeap(*p_HeapHandle, 0, v6);
    memset_0(&v3->UserNames, 0, sizeof(v3->UserNames));
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    v3->UserNames.Array.Array.Count = 0LL;
    v3->UserNames.Array.Array.Capacity = 0LL;
    v3->UserNames.Array.Array.Buffer = 0LL;
    *p_HeapHandle = ProcessHeap;
    v3->UserNames.Array.Array.GrowByDelta = 16LL;
    v3->UserNames.Array.Array.ItemSize = 8LL;
    v8 = PiiFilterpAddProfiles(v3);
    if ( v8 >= 0 )
    {
      v8 = PiiFilterpAddEnvironment(v3);
      if ( v8 >= 0 )
      {
        *HandleOut = v3;
        v3 = 0LL;
        v8 = 0;
      }
    }
    if ( v3 )
      PiiFilterDelete((unsigned __int64)v3);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v8;
}
