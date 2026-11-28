/*
 * XREFs of ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18001878C
 * Callers:
 *     _lambda_68ee00eb7471ca563b18b5743ef01533_::operator() @ 0x1800186E8 (_lambda_68ee00eb7471ca563b18b5743ef01533_--operator().c)
 * Callees:
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x1800070C4 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x180018860 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateContainer::Create(__int64 a1, __int64 a2, int a3, HKEY **a4)
{
  HKEY *Heap; // rax
  HKEY *v9; // rdi
  HKEY *v10; // rbx
  int ContainerKey; // eax
  unsigned int v12; // esi
  unsigned int v13; // ebp
  int v15; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Heap = (HKEY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v9 = Heap;
  if ( Heap )
  {
    *Heap = 0LL;
    *((_DWORD *)Heap + 2) = 0;
    *((_BYTE *)Heap + 12) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = v9;
  if ( v9 )
  {
    ContainerKey = StateContainer::CreateContainerKey(v9, *(_QWORD *)a1, a2, *(unsigned int *)(a1 + 8));
    v12 = -2147020584;
    v13 = ContainerKey;
    if ( ContainerKey == -2147020584 )
    {
      if ( a3 == 2 )
        goto LABEL_7;
    }
    else if ( ContainerKey >= 0 )
    {
      v10 = 0LL;
      *a4 = v9;
      v12 = 0;
      goto LABEL_7;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)ContainerKey,
      a3);
    v12 = v13;
  }
  else
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      v15);
  }
LABEL_7:
  if ( v10 )
    StateContainer::`scalar deleting destructor'(v10);
  return v12;
}
