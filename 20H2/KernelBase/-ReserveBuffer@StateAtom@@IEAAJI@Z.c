/*
 * XREFs of ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x180077F34
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180077D24 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x1800858EC (--$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::ReserveBuffer(StateAtom *this, unsigned int a2)
{
  int v4; // ecx
  int v5; // r15d
  unsigned int v6; // r14d
  unsigned int v7; // ebp
  PVOID Heap; // rbx
  void *v9; // rax
  char *v11; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = *((_DWORD *)this + 1);
  if ( a2 <= *(_DWORD *)this - v4 )
    return 0LL;
  v5 = v4 + a2;
  v6 = v4 + a2 + 8;
  if ( v6 > 0x10000 )
  {
    LODWORD(v11) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1C2,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80073DC7LL,
      (int)"Len %u maxLen %u",
      v11,
      v5 + 8);
    return 2147958215LL;
  }
  else
  {
    v7 = 0;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    if ( Heap )
    {
      v9 = (void *)*((_QWORD *)this + 2);
      if ( v9 )
      {
        memcpy_0(Heap, *((const void **)this + 2), *((unsigned int *)this + 1));
        v9 = (void *)*((_QWORD *)this + 2);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
      *((_QWORD *)this + 2) = Heap;
      *((_DWORD *)this + 2) = v6;
      *(_DWORD *)this = v5;
    }
    else
    {
      v7 = -2147024882;
      LODWORD(v11) = a2;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x1C5,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)0x8007000ELL,
        (int)"RtlAllocateHeap %u maxLen %u",
        v11,
        v5 + 8);
    }
    AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
    return v7;
  }
}
