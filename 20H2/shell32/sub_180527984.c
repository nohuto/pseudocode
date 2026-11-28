/*
 * XREFs of sub_180527984 @ 0x180527984
 * Callers:
 *     sub_18052789C @ 0x18052789C (sub_18052789C.c)
 * Callees:
 *     <none>
 */

signed __int64 sub_180527984()
{
  struct _PEB *v0; // rbx
  _SLIST_HEADER *AtlThunkSListPtr; // rax
  HANDLE ProcessHeap; // rax
  signed __int64 result; // rax
  void *v4; // rdi
  HANDLE v5; // rax

  v0 = NtCurrentPeb();
  AtlThunkSListPtr = v0->AtlThunkSListPtr;
  if ( !AtlThunkSListPtr )
  {
    ProcessHeap = GetProcessHeap();
    result = (signed __int64)HeapAlloc(ProcessHeap, 8u, 0x10uLL);
    v4 = (void *)result;
    if ( !result )
      return result;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v0->AtlThunkSListPtr, result, 0LL) )
    {
      v5 = GetProcessHeap();
      HeapFree(v5, 0, v4);
    }
    AtlThunkSListPtr = v0->AtlThunkSListPtr;
  }
  qword_1806DA360 = AtlThunkSListPtr;
  return 1LL;
}
