/*
 * XREFs of ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180077640
 * Callers:
 *     _lambda_e95423b135501ba47d252f966266dac2_::operator() @ 0x18008E94C (_lambda_e95423b135501ba47d252f966266dac2_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ @ 0x18007779C (-EnumerateNextItem@-$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ.c)
 *     ??1?$unique_ptr@V?$StateEnumerator@VRegValueItemFetcher@@@@U?$default_delete@V?$StateEnumerator@VRegValueItemFetcher@@@@@wistd@@@wistd@@QEAA@XZ @ 0x1800DC148 (--1-$unique_ptr@V-$StateEnumerator@VRegValueItemFetcher@@@@U-$default_delete@V-$StateEnumerator@.c)
 *     ??1AutoRtlReaderLock@Common@@QEAA@XZ @ 0x1800DC1DC (--1AutoRtlReaderLock@Common@@QEAA@XZ.c)
 */

__int64 __fastcall StateAtom::EnumerateSettingNodes(
        _RTL_SRWLOCK *this,
        struct tag_STATE_ENUM_ITEM *a2,
        unsigned int *a3)
{
  PVOID Ptr; // rax
  int v6; // r14d
  _QWORD *Heap; // rax
  _QWORD *v8; // rbx
  unsigned int v9; // ebx
  int Item; // eax
  unsigned int v11; // edi
  unsigned int v12; // eax
  _RTL_SRWLOCK *v14; // [rsp+20h] [rbp-20h] BYREF
  PVOID v15; // [rsp+28h] [rbp-18h] BYREF
  int v16; // [rsp+30h] [rbp-10h]
  int v17; // [rsp+34h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  char v19; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v20; // [rsp+80h] [rbp+40h] BYREF
  _QWORD *v21; // [rsp+88h] [rbp+48h] BYREF

  Ptr = this[2].Ptr;
  v17 = 0;
  v20 = 0;
  v15 = Ptr;
  LODWORD(Ptr) = HIDWORD(this->Ptr);
  v14 = this + 3;
  v16 = (int)Ptr;
  v19 = 0;
  RtlAcquireSRWLockShared(this + 3);
  v6 = *a3;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
  v8 = Heap;
  if ( Heap )
  {
    Heap[1] = 0LL;
    *Heap = a2;
    *((_DWORD *)Heap + 4) = v6;
    Heap[3] = &v20;
    Heap[4] = &v19;
    Heap[5] = &v15;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(v8 + 6));
    v21 = v8;
    do
    {
      Item = StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem(v8);
      v11 = Item;
    }
    while ( Item >= 0 );
    v9 = -2147024637;
    if ( Item == -2147024637 )
    {
      v12 = v20;
      *a3 = v20;
      if ( v12 )
      {
        if ( v19 )
          v9 = -2147024774;
        else
          v9 = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2AB,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)Item);
      v9 = v11;
    }
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD6,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statecontainerenum.hpp",
      (const char *)0x8007000ELL);
    v21 = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28B,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x8007000ELL);
  }
  Common::AutoRtlReaderLock::~AutoRtlReaderLock((Common::AutoRtlReaderLock *)&v14);
  wistd::unique_ptr<StateEnumerator<RegValueItemFetcher>,wistd::default_delete<StateEnumerator<RegValueItemFetcher>>>::~unique_ptr<StateEnumerator<RegValueItemFetcher>,wistd::default_delete<StateEnumerator<RegValueItemFetcher>>>(&v21);
  return v9;
}
