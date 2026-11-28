/*
 * XREFs of CreateStateAtom @ 0x180080120
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180005CD4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 */

_RTL_SRWLOCK *CreateStateAtom()
{
  DWORD v0; // edi
  _RTL_SRWLOCK *Heap; // rax
  _RTL_SRWLOCK *v2; // rbx
  const char *v4; // [rsp+28h] [rbp-10h]
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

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
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x70,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x8007000ELL,
      (int)"new",
      v4);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x68C,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x8007000ELL,
      (int)"Create",
      v5);
    Logging::LogApiSetError(L"CreateStateAtom", -2147024882);
    v2 = 0LL;
    v0 = 14;
  }
  SetLastError_0(v0);
  return v2;
}
