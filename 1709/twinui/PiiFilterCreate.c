/*
 * XREFs of PiiFilterCreate @ 0x1800675AC
 * Callers:
 *     ?RuntimeClassInitialize@IsGameManager@@QEAAJXZ @ 0x180060164 (-RuntimeClassInitialize@IsGameManager@@QEAAJXZ.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x1801D4B50 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 * Callees:
 *     ?Free@RtlNameValueArray@@QEAAXXZ @ 0x180022FD8 (-Free@RtlNameValueArray@@QEAAXXZ.c)
 *     ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z @ 0x180065960 (-PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z.c)
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x180065C4C (-PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     PiiFilterDelete @ 0x18049EFBC (PiiFilterDelete.c)
 */

__int64 __fastcall PiiFilterCreate(_PII_FILTER **HandleOut)
{
  RtlNameValueArray *Heap; // rax
  _PII_FILTER *v3; // rbx
  int v4; // edi
  void *Buffer; // r8
  void *ProcessHeap; // rcx

  Heap = (RtlNameValueArray *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
  v3 = (_PII_FILTER *)Heap;
  if ( Heap )
  {
    RtlNameValueArray::Free(Heap);
    Buffer = v3->Items.Array.Array.Buffer;
    if ( Buffer )
      RtlFreeHeap(v3->Items.Array.Array.HeapHandle, 0, Buffer);
    memset_0(v3, 0, sizeof(_PII_FILTER));
    memset_0(v3, 0, sizeof(_PII_FILTER));
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    v3->Items.Array.Array.Count = 0LL;
    v3->Items.Array.Array.Capacity = 0LL;
    v3->Items.Array.Array.Buffer = 0LL;
    v3->Items.Array.Array.HeapHandle = ProcessHeap;
    v3->Items.Array.Array.GrowByDelta = 16LL;
    v3->Items.Array.Array.ItemSize = 8LL;
    v4 = PiiFilterpAddProfiles(v3);
    if ( v4 >= 0 )
    {
      v4 = PiiFilterpAddEnvironment(v3);
      if ( v4 >= 0 )
      {
        *HandleOut = v3;
        v3 = 0LL;
        v4 = 0;
      }
    }
    if ( v3 )
      PiiFilterDelete((unsigned __int64)v3);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v4;
}
