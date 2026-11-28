/*
 * XREFs of ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x18002BA40
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18002BF2C (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x18006EFE4 (--$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::ReserveBuffer(StateAtom *this, unsigned int a2)
{
  int v3; // ecx
  int v4; // r14d
  unsigned int v5; // ebp
  unsigned int v6; // esi
  PVOID Heap; // rbx
  void *v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_DWORD *)this + 1);
  if ( a2 <= *(_DWORD *)this - v3 )
    return 0LL;
  v4 = v3 + a2;
  v5 = v3 + a2 + 8;
  if ( v5 > 0x10000 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AE,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80073DC7LL);
    return 2147958215LL;
  }
  else
  {
    v6 = 0;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    if ( Heap )
    {
      v8 = (void *)*((_QWORD *)this + 2);
      if ( v8 )
      {
        memcpy_0(Heap, *((const void **)this + 2), *((unsigned int *)this + 1));
        v8 = (void *)*((_QWORD *)this + 2);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      *((_QWORD *)this + 2) = Heap;
      *((_DWORD *)this + 2) = v5;
      *(_DWORD *)this = v4;
    }
    else
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B1,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)0x8007000ELL);
    }
    AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
    return v6;
  }
}
