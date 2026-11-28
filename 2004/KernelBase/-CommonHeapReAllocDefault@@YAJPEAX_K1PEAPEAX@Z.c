/*
 * XREFs of ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x180069894
 * Callers:
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18003A130 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CommonHeapReAllocDefault(PVOID Ptr, __int64 a2, SIZE_T a3, void **a4)
{
  PVOID ProcessHeap; // rcx
  PVOID Heap; // rax

  ProcessHeap = ReservedForLocalUse::heap;
  if ( !ReservedForLocalUse::heap )
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    ReservedForLocalUse::heap = ProcessHeap;
  }
  if ( Ptr )
    Heap = RtlReAllocateHeap(ProcessHeap, 0, Ptr, a3);
  else
    Heap = RtlAllocateHeap(ProcessHeap, 0, a3);
  *a4 = Heap;
  return Heap == 0LL ? 0x8007000E : 0;
}
