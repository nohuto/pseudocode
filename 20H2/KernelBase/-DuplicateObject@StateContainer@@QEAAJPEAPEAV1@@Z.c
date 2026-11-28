/*
 * XREFs of ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x180066A6C
 * Callers:
 *     DuplicateStateContainerHandle @ 0x180066A10 (DuplicateStateContainerHandle.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     DuplicateHandle @ 0x180066B20 (DuplicateHandle.c)
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x180102304 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x180102568 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall StateContainer::DuplicateObject(HANDLE *this, HANDLE **a2)
{
  HANDLE *Heap; // rax
  HANDLE *v5; // rbx
  BOOL v6; // eax
  unsigned int v7; // edx
  unsigned int LastErrorMsg; // edi
  const char *dwDesiredAccess; // [rsp+20h] [rbp-28h]
  const char *v11; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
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
  if ( v5 )
  {
    v6 = DuplicateHandle((HANDLE)0xFFFFFFFFFFFFFFFFLL, *this, (HANDLE)0xFFFFFFFFFFFFFFFFLL, v5, 0xF003Fu, 0, 2u);
    v7 = *((_DWORD *)this + 2);
    if ( v6 )
    {
      *a2 = v5;
      LastErrorMsg = 0;
      *((_DWORD *)v5 + 2) = v7;
      v5 = 0LL;
    }
    else
    {
      LODWORD(dwDesiredAccess) = *((_DWORD *)this + 2);
      LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                       retaddr,
                       (void *)0x96,
                       (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
                       "DuplicateHandle %u",
                       dwDesiredAccess);
    }
  }
  else
  {
    LastErrorMsg = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x8A,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      (int)"new",
      v11);
  }
  if ( v5 )
    StateContainer::`scalar deleting destructor'(v5, v7);
  return LastErrorMsg;
}
