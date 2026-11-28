/*
 * XREFs of ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18002657C
 * Callers:
 *     _lambda_41f00f4b1cee7df7127ebfeef6d365ad_::operator() @ 0x18008D274 (_lambda_41f00f4b1cee7df7127ebfeef6d365ad_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x1800260B0 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x180026888 (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 *     ??1?$unique_ptr@V?$StateEnumerator@VRegValueItemFetcher@@@@U?$default_delete@V?$StateEnumerator@VRegValueItemFetcher@@@@@wistd@@@wistd@@QEAA@XZ @ 0x1800DC968 (--1-$unique_ptr@V-$StateEnumerator@VRegValueItemFetcher@@@@U-$default_delete@V-$StateEnumerator@.c)
 */

__int64 __fastcall StateContainer::EnumerateContainerItems(__int64 *a1, int a2, __int64 a3, int *a4)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  int v6; // r14d
  _QWORD *Heap; // rax
  __int64 v10; // rdi
  __int64 v11; // rdx
  int Item; // esi
  _QWORD *v13; // rax
  _QWORD *v14; // rdi
  int v15; // eax
  int v17; // [rsp+20h] [rbp-40h] BYREF
  _QWORD *v18; // [rsp+28h] [rbp-38h] BYREF
  __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  int v21; // [rsp+40h] [rbp-20h]
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  int v23; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  char v25; // [rsp+88h] [rbp+28h] BYREF

  v4 = *a1;
  v5 = 0;
  v6 = *a4;
  v19 = 0LL;
  v18 = 0LL;
  v17 = 0;
  v25 = 0;
  if ( a2 == 1 )
  {
    v20 = v4;
    v21 = 0;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
    v10 = (__int64)Heap;
    if ( Heap )
    {
      *Heap = a3;
      Heap[1] = 0LL;
      *((_DWORD *)Heap + 4) = v6;
      Heap[3] = &v17;
      Heap[4] = &v25;
      Heap[5] = &v20;
    }
    else
    {
      v10 = 0LL;
    }
    if ( !v10 )
    {
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD6,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statecontainerenum.hpp",
        (const char *)0x8007000ELL);
      v11 = 294LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_24;
    }
    RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(v10 + 48));
    v19 = v10;
    do
      Item = StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem(v10);
    while ( Item >= 0 );
  }
  else
  {
    v22 = v4;
    v23 = 0;
    v13 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
    v14 = v13;
    if ( v13 )
    {
      *v13 = a3;
      v13[1] = 0LL;
      *((_DWORD *)v13 + 4) = v6;
      v13[3] = &v17;
      v13[4] = &v25;
      v13[5] = &v22;
    }
    else
    {
      v14 = 0LL;
    }
    if ( !v14 )
    {
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD6,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statecontainerenum.hpp",
        (const char *)0x8007000ELL);
      v11 = 316LL;
      goto LABEL_15;
    }
    RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(v14 + 6));
    v18 = v14;
    do
      Item = StateEnumerator<RegValueItemFetcher>::EnumerateNextItem(v14);
    while ( Item >= 0 );
  }
  if ( Item == -2147024637 )
  {
    v15 = v17;
    *a4 = v17;
    if ( v15 )
    {
      if ( v25 )
        v5 = -2147024774;
    }
    else
    {
      v5 = -2147024637;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15B,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)Item);
    v5 = Item;
  }
LABEL_24:
  wistd::unique_ptr<StateEnumerator<RegValueItemFetcher>,wistd::default_delete<StateEnumerator<RegValueItemFetcher>>>::~unique_ptr<StateEnumerator<RegValueItemFetcher>,wistd::default_delete<StateEnumerator<RegValueItemFetcher>>>(&v18);
  wistd::unique_ptr<StateEnumerator<RegValueItemFetcher>,wistd::default_delete<StateEnumerator<RegValueItemFetcher>>>::~unique_ptr<StateEnumerator<RegValueItemFetcher>,wistd::default_delete<StateEnumerator<RegValueItemFetcher>>>(&v19);
  return v5;
}
