/*
 * XREFs of ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18002A664
 * Callers:
 *     _lambda_5c894eafcb89388c0a89d71c11c7d0d8_::operator() @ 0x18002A5C4 (_lambda_5c894eafcb89388c0a89d71c11c7d0d8_--operator().c)
 * Callees:
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x180004ED8 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18002CB7C (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 */

__int64 __fastcall StateContainer::Create(__int64 a1, __int64 a2, int a3, HKEY **a4)
{
  HKEY *Heap; // rax
  HKEY *v9; // rdi
  HKEY *v10; // rbx
  int ContainerKey; // eax
  unsigned int v12; // esi
  unsigned int v13; // ebp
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
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)ContainerKey);
    v12 = v13;
  }
  else
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_7:
  if ( v10 )
    StateContainer::`scalar deleting destructor'(v10);
  return v12;
}
