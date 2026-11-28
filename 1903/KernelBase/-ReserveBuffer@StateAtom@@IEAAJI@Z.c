/*
 * XREFs of ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x180023A90
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180025E5C (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$AutoPtrRtlHeap@E@@QEAA@XZ @ 0x180023A80 (--1-$AutoPtrRtlHeap@E@@QEAA@XZ.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::ReserveBuffer(StateAtom *this, unsigned int a2)
{
  int v3; // ecx
  int v5; // ebp
  unsigned int v6; // esi
  PVOID Heap; // rax
  unsigned int v8; // edi
  void *v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PVOID v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_DWORD *)this + 1);
  if ( a2 <= *(_DWORD *)this - v3 )
    return 0LL;
  v5 = v3 + a2;
  v6 = v3 + a2 + 8;
  if ( v6 <= 0x10000 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    v8 = 0;
    v11 = Heap;
    if ( Heap )
    {
      v9 = (void *)*((_QWORD *)this + 2);
      if ( v9 )
      {
        memcpy_0(Heap, v9, *((unsigned int *)this + 1));
        v9 = (void *)*((_QWORD *)this + 2);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
      *((_QWORD *)this + 2) = v11;
      v11 = 0LL;
      *((_DWORD *)this + 2) = v6;
      *(_DWORD *)this = v5;
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B1,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)0x8007000ELL);
    }
    AutoPtrRtlHeap<unsigned char>::~AutoPtrRtlHeap<unsigned char>(&v11);
    return v8;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AE,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80073DC7LL);
    return 2147958215LL;
  }
}
