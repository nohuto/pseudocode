/*
 * XREFs of ?Create@StateAtom@@SAJPEAPEAV1@@Z @ 0x18007AE00
 * Callers:
 *     CreateStateAtom @ 0x18007AFF0 (CreateStateAtom.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateAtom::Create(struct StateAtom **a1)
{
  _RTL_SRWLOCK *Heap; // rax
  struct StateAtom *v3; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  v3 = (struct StateAtom *)Heap;
  if ( Heap )
  {
    LODWORD(Heap->Ptr) = 0;
    HIDWORD(Heap->Ptr) = 0;
    LODWORD(Heap[1].Ptr) = 0;
    Heap[2].Ptr = 0LL;
    RtlInitializeSRWLock(Heap + 3);
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    *a1 = v3;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
