/*
 * XREFs of _lambda_39df65cff7c40be360d846647e1f4ba3_::operator() @ 0x180018F30
 * Callers:
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180018ED4 (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18001934C (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x180102304 (--_GStateContainer@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall lambda_39df65cff7c40be360d846647e1f4ba3_::operator()(__int64 a1)
{
  _DWORD *Heap; // rax
  PVOID v3; // rdi
  void *v4; // rbx
  int ContainerKey; // eax
  unsigned int v6; // edx
  unsigned int v7; // esi
  unsigned int v8; // ebp
  const char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v3 = Heap;
  if ( Heap )
  {
    *(_QWORD *)Heap = 0LL;
    Heap[2] = 0;
    *((_BYTE *)Heap + 12) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = v3;
  if ( !v3 )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6D,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      (int)"new",
      v10);
    goto LABEL_7;
  }
  ContainerKey = StateContainer::CreateContainerKey(
                   v3,
                   **(_QWORD **)a1,
                   **(_QWORD **)(a1 + 8),
                   *(unsigned int *)(*(_QWORD *)a1 + 8LL),
                   **(_DWORD **)(a1 + 16));
  v7 = -2147020584;
  v8 = ContainerKey;
  if ( ContainerKey == -2147020584 )
  {
    if ( **(_DWORD **)(a1 + 16) == 2 )
      goto LABEL_7;
  }
  else if ( ContainerKey >= 0 )
  {
    v4 = 0LL;
    v7 = 0;
    ***(_QWORD ***)(a1 + 24) = v3;
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x79,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)(unsigned int)ContainerKey,
    (int)"CreateContainerKey",
    v10);
  v7 = v8;
LABEL_7:
  if ( v4 )
    StateContainer::`scalar deleting destructor'(v4, v6);
  return v7;
}
