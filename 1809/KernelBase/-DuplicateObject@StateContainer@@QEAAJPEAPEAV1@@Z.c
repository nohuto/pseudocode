/*
 * XREFs of ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x18006064C
 * Callers:
 *     DuplicateStateContainerHandle @ 0x1800605F0 (DuplicateStateContainerHandle.c)
 * Callees:
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x1800070C4 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DuplicateHandle @ 0x180060710 (DuplicateHandle.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C33E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall StateContainer::DuplicateObject(StateContainer *this, HKEY **a2)
{
  HKEY *Heap; // rax
  HKEY *v5; // rdi
  HKEY *v6; // rbx
  const char *v7; // r9
  unsigned int LastError; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Heap = (HKEY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v5 = Heap;
  if ( Heap )
  {
    *Heap = 0LL;
    *((_DWORD *)Heap + 2) = 0;
    *((_BYTE *)Heap + 12) = 0;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = v5;
  if ( v5 )
  {
    if ( DuplicateHandle(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           *(HANDLE *)this,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           (LPHANDLE)v5,
           0xF003Fu,
           0,
           2u) )
    {
      v6 = 0LL;
      *((_DWORD *)v5 + 2) = *((_DWORD *)this + 2);
      *a2 = v5;
      LastError = 0;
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
  if ( v6 )
    StateContainer::`scalar deleting destructor'(v6);
  return LastError;
}
