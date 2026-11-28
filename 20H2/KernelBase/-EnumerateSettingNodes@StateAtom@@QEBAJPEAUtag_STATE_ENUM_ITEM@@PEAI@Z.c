/*
 * XREFs of ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180006144
 * Callers:
 *     _lambda_b366514eb0687b86695443f0c70ce985_::operator() @ 0x1800060A4 (_lambda_b366514eb0687b86695443f0c70ce985_--operator().c)
 * Callees:
 *     ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ @ 0x18000628C (-EnumerateNextItem@-$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateAtom::EnumerateSettingNodes(
        _RTL_SRWLOCK *this,
        struct tag_STATE_ENUM_ITEM *a2,
        unsigned int *a3)
{
  PVOID Ptr; // rax
  _RTL_SRWLOCK *v6; // rbx
  _QWORD *v7; // rbp
  int v8; // esi
  _QWORD *Heap; // rax
  _QWORD *v10; // rdi
  int Item; // eax
  unsigned int v12; // esi
  unsigned int v13; // edi
  unsigned int v14; // eax
  char *v16; // [rsp+28h] [rbp-40h]
  char *v17; // [rsp+28h] [rbp-40h]
  PVOID v18; // [rsp+30h] [rbp-38h] BYREF
  __int64 Ptr_high; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char v21; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v22; // [rsp+80h] [rbp+18h] BYREF

  Ptr = this[2].Ptr;
  v6 = this + 3;
  v22 = 0;
  v18 = Ptr;
  Ptr_high = HIDWORD(this->Ptr);
  v21 = 0;
  RtlAcquireSRWLockShared(this + 3);
  v7 = 0LL;
  v8 = *a3;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
  v10 = Heap;
  if ( Heap )
  {
    Heap[1] = 0LL;
    *Heap = a2;
    *((_DWORD *)Heap + 4) = v8;
    Heap[3] = &v22;
    Heap[4] = &v21;
    Heap[5] = &v18;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(v10 + 6));
    v7 = v10;
    do
    {
      Item = StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem(v10);
      v12 = Item;
    }
    while ( Item >= 0 );
    v13 = -2147024637;
    if ( Item == -2147024637 )
    {
      v14 = v22;
      *a3 = v22;
      if ( v14 )
      {
        if ( v21 )
          v13 = -2147024774;
        else
          v13 = 0;
      }
    }
    else
    {
      LODWORD(v16) = *a3;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x2D4,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)Item,
        (int)"EnumerateNextItem %u",
        v16,
        v18,
        Ptr_high);
      v13 = v12;
    }
  }
  else
  {
    v13 = -2147024882;
    LODWORD(v16) = v8;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
      (const char *)0x8007000ELL,
      (int)"new %u",
      v16,
      v18,
      Ptr_high);
    LODWORD(v17) = *a3;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x2B4,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x8007000ELL,
      (int)"Create %u",
      v17);
  }
  RtlReleaseSRWLockShared(v6);
  if ( v7 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v7 + 6));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  }
  return v13;
}
