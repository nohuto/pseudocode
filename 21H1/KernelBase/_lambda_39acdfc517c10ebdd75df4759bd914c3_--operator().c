/*
 * XREFs of _lambda_39acdfc517c10ebdd75df4759bd914c3_::operator() @ 0x18003B95C
 * Callers:
 *     _lambda_bded44322bcbf04dc8d7e953291a0fa8_::operator() @ 0x18003B898 (_lambda_bded44322bcbf04dc8d7e953291a0fa8_--operator().c)
 * Callees:
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x180017BEC (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     RegCloseKey @ 0x18002FCB0 (RegCloseKey.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18003BA70 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18003BAB8 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x1800DF9B4 (--_GStateContainer@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall lambda_39acdfc517c10ebdd75df4759bd914c3_::operator()(__int64 a1)
{
  _DWORD *Heap; // rax
  __int64 v3; // rdi
  void *v4; // rbx
  int Hive; // esi
  unsigned int v6; // edx
  _WORD *v7; // rcx
  const char *v9; // rax
  __int64 v10; // rdx
  const char *v11; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+58h] [rbp+10h] BYREF

  hKey = 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v3 = (__int64)Heap;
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
  v4 = (void *)v3;
  if ( !v3 )
  {
    v9 = "new";
    Hive = -2147024882;
    v10 = 61LL;
LABEL_20:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)Hive,
      (int)v9,
      v11);
    goto LABEL_9;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  Hive = StateSpace::GetHive(*(_QWORD *)a1, **(unsigned int **)(a1 + 8), &hKey);
  if ( Hive < 0 )
  {
    v9 = "GetHive";
    v10 = 64LL;
    goto LABEL_20;
  }
  Hive = StateContainer::CreateContainerKey(
           v3,
           hKey,
           **(const unsigned __int16 ***)(a1 + 16),
           0,
           **(_DWORD **)(a1 + 24));
  if ( Hive < 0 )
  {
    v9 = "CreateContainerKey";
    v10 = 72LL;
    goto LABEL_20;
  }
  v7 = **(_WORD ***)(a1 + 16);
  if ( !v7 || !*v7 )
    hKey = 0LL;
  v4 = 0LL;
  Hive = 0;
  ***(_QWORD ***)(a1 + 32) = v3;
  v3 = 0LL;
LABEL_9:
  if ( v3 )
    StateContainer::`scalar deleting destructor'(v4, v6);
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)Hive;
}
