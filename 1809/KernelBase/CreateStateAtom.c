/*
 * XREFs of CreateStateAtom @ 0x180078A90
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000CFA4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

_RTL_SRWLOCK *CreateStateAtom()
{
  DWORD v0; // edi
  _RTL_SRWLOCK *Heap; // rax
  _RTL_SRWLOCK *v2; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = 0;
  Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  v2 = Heap;
  if ( Heap )
  {
    Heap->Ptr = 0LL;
    LODWORD(Heap[1].Ptr) = 0;
    Heap[2].Ptr = 0LL;
    RtlInitializeSRWLock(Heap + 3);
  }
  else
  {
    v2 = 0LL;
  }
  if ( !v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x8007000ELL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66E,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x8007000ELL);
    Logging::LogApiSetError(L"CreateStateAtom", -2147024882);
    v2 = 0LL;
    v0 = 14;
  }
  SetLastError_0(v0);
  return v2;
}
