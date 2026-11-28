/*
 * XREFs of ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180006718
 * Callers:
 *     _lambda_b506a142059b36b54689fb43a1167bb6_::operator() @ 0x180006434 (_lambda_b506a142059b36b54689fb43a1167bb6_--operator().c)
 * Callees:
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x1800064CC (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x180006924 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateContainer::EnumerateContainerItems(__int64 *a1, int a2, __int64 a3, int *a4)
{
  __int64 v7; // rax
  int v8; // edi
  _QWORD *Heap; // rax
  __int64 v10; // rbx
  int Item; // esi
  unsigned int v12; // edi
  int v13; // eax
  char *v15; // rax
  char *v16; // rbx
  const char *v17; // rax
  __int64 v18; // rdx
  char *v19; // [rsp+28h] [rbp-38h]
  char *v20; // [rsp+28h] [rbp-38h]
  PVOID P; // [rsp+30h] [rbp-30h]
  char *v22; // [rsp+38h] [rbp-28h]
  __int64 v23; // [rsp+40h] [rbp-20h] BYREF
  int v24; // [rsp+48h] [rbp-18h]
  __int64 v25; // [rsp+50h] [rbp-10h] BYREF
  int v26; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v28; // [rsp+98h] [rbp+38h] BYREF
  int v29; // [rsp+A8h] [rbp+48h] BYREF

  v22 = 0LL;
  P = 0LL;
  v29 = 0;
  v7 = *a1;
  v8 = *a4;
  v28 = 0;
  if ( a2 != 1 )
  {
    v26 = 0;
    v25 = v7;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
    v10 = (__int64)Heap;
    if ( Heap )
    {
      Heap[1] = 0LL;
      *Heap = a3;
      *((_DWORD *)Heap + 4) = v8;
      Heap[3] = &v29;
      Heap[4] = &v28;
      Heap[5] = &v25;
    }
    else
    {
      v10 = 0LL;
    }
    if ( v10 )
    {
      RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(v10 + 48));
      P = (PVOID)v10;
      do
        Item = StateEnumerator<RegValueItemFetcher>::EnumerateNextItem(v10);
      while ( Item >= 0 );
      goto LABEL_7;
    }
    LODWORD(v19) = v8;
    v12 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
      (const char *)0x8007000ELL,
      (int)"new %u",
      v19);
    v17 = "Create RegValueItemFetcher";
    v18 = 335LL;
LABEL_27:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v18,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      (int)v17,
      v20);
    v10 = 0LL;
    goto LABEL_11;
  }
  v24 = 0;
  v23 = v7;
  v15 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
  v16 = v15;
  if ( v15 )
  {
    *((_QWORD *)v15 + 1) = 0LL;
    *(_QWORD *)v15 = a3;
    *((_DWORD *)v15 + 4) = v8;
    *((_QWORD *)v15 + 3) = &v29;
    *((_QWORD *)v15 + 4) = &v28;
    *((_QWORD *)v15 + 5) = &v23;
  }
  else
  {
    v16 = 0LL;
  }
  if ( !v16 )
  {
    LODWORD(v19) = v8;
    v12 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
      (const char *)0x8007000ELL,
      (int)"new %u",
      v19);
    v17 = "Create RegKeyItemFetcher";
    v18 = 312LL;
    goto LABEL_27;
  }
  RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(v16 + 48));
  v22 = v16;
  do
    Item = StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem(v16);
  while ( Item >= 0 );
  v10 = 0LL;
LABEL_7:
  v12 = -2147024637;
  if ( Item == -2147024637 )
  {
    v13 = v29;
    *a4 = v29;
    if ( v13 )
    {
      if ( v28 )
        v12 = -2147024774;
      else
        v12 = 0;
    }
  }
  else
  {
    LODWORD(v19) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x16E,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)Item,
      (int)"Type %u",
      v19);
    v12 = Item;
  }
LABEL_11:
  if ( v10 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v10 + 48));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  if ( v22 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v22 + 48));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v22);
  }
  return v12;
}
