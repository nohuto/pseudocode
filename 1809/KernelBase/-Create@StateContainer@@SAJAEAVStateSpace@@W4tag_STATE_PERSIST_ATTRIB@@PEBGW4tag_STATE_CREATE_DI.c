/*
 * XREFs of ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x1800184F8
 * Callers:
 *     CreateStateContainer @ 0x180018480 (CreateStateContainer.c)
 * Callees:
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x1800070C4 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018618 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x180018860 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180018990 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateContainer::Create(__int64 a1, unsigned int a2, _WORD *a3, int a4, HKEY **a5)
{
  HKEY *Heap; // rax
  HKEY *v10; // rdi
  HKEY *v11; // rbx
  int Hive; // eax
  unsigned int v13; // esi
  __int64 v15; // rdx
  __int64 v16; // r9
  int v17; // [rsp+20h] [rbp-38h]
  HKEY hKey[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  hKey[0] = 0LL;
  Heap = (HKEY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v10 = Heap;
  if ( Heap )
  {
    *Heap = 0LL;
    *((_DWORD *)Heap + 2) = 0;
    *((_BYTE *)Heap + 12) = 0;
  }
  else
  {
    v10 = 0LL;
  }
  v11 = v10;
  if ( !v10 )
  {
    v13 = -2147024882;
    v15 = 59LL;
    v16 = 2147942414LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v16,
      v17);
    goto LABEL_9;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    hKey,
    0LL);
  Hive = StateSpace::GetHive(a1, a2, hKey);
  v13 = Hive;
  if ( Hive < 0 )
  {
    v15 = 62LL;
LABEL_20:
    v16 = (unsigned int)Hive;
    goto LABEL_21;
  }
  v17 = a4;
  Hive = StateContainer::CreateContainerKey(v10, hKey[0], a3, 0LL);
  v13 = Hive;
  if ( Hive < 0 )
  {
    v15 = 69LL;
    goto LABEL_20;
  }
  if ( !a3 || !*a3 )
    hKey[0] = 0LL;
  v11 = 0LL;
  v13 = 0;
  *a5 = v10;
LABEL_9:
  if ( v11 )
    StateContainer::`scalar deleting destructor'(v11);
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return v13;
}
