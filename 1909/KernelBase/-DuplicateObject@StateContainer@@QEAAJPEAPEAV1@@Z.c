/*
 * XREFs of ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x18005449C
 * Callers:
 *     DuplicateStateContainerHandle @ 0x1800715C0 (DuplicateStateContainerHandle.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DuplicateHandle @ 0x180054590 (DuplicateHandle.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800D93BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_ptr@VStateContainer@@U?$default_delete@VStateContainer@@@wistd@@@wistd@@QEAA@XZ @ 0x1800DC194 (--1-$unique_ptr@VStateContainer@@U-$default_delete@VStateContainer@@@wistd@@@wistd@@QEAA@XZ.c)
 */

__int64 __fastcall StateContainer::DuplicateObject(StateContainer *this, struct StateContainer **a2)
{
  struct StateContainer *Heap; // rax
  unsigned int LastError; // ebx
  struct StateContainer *v6; // rdi
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct StateContainer *v10; // [rsp+60h] [rbp+18h] BYREF

  Heap = (struct StateContainer *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  LastError = 0;
  v6 = Heap;
  if ( Heap )
  {
    *(_QWORD *)Heap = 0LL;
    *((_DWORD *)Heap + 2) = 0;
    *((_BYTE *)Heap + 12) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  v10 = v6;
  if ( v6 )
  {
    if ( DuplicateHandle(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           *(HANDLE *)this,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           (LPHANDLE)v6,
           0xF003Fu,
           0,
           2u) )
    {
      *((_DWORD *)v6 + 2) = *((_DWORD *)this + 2);
      v10 = 0LL;
      *a2 = v6;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x8A,
                    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
                    v7);
    }
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL);
  }
  wistd::unique_ptr<StateContainer,wistd::default_delete<StateContainer>>::~unique_ptr<StateContainer,wistd::default_delete<StateContainer>>(&v10);
  return LastError;
}
