/*
 * XREFs of ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180028070
 * Callers:
 *     CreateStateContainer @ 0x180028000 (CreateStateContainer.c)
 * Callees:
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x180004ED8 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18002940C (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18002CB7C (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 */

__int64 __fastcall StateContainer::Create(__int64 a1, unsigned int a2, _WORD *a3, int a4, HKEY **a5)
{
  HKEY *Heap; // rax
  HKEY *v10; // rsi
  HKEY *v11; // rbx
  int Hive; // eax
  unsigned int v13; // edi
  __int64 v15; // rdx
  __int64 v16; // r9
  DWORD LastError; // edi
  int v18; // [rsp+20h] [rbp-48h]
  HKEY hKey[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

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
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v16,
      v18);
    goto LABEL_11;
  }
  if ( hKey[0] )
  {
    LastError = GetLastError();
    RegCloseKey(hKey[0]);
    SetLastError_0(LastError);
  }
  hKey[0] = 0LL;
  Hive = StateSpace::GetHive(a1, a2, hKey);
  v13 = Hive;
  if ( Hive < 0 )
  {
    v15 = 62LL;
LABEL_22:
    v16 = (unsigned int)Hive;
    goto LABEL_23;
  }
  v18 = a4;
  Hive = StateContainer::CreateContainerKey(v10, hKey[0], a3, 0LL);
  v13 = Hive;
  if ( Hive < 0 )
  {
    v15 = 69LL;
    goto LABEL_22;
  }
  if ( !a3 || !*a3 )
    hKey[0] = 0LL;
  v11 = 0LL;
  v13 = 0;
  *a5 = v10;
LABEL_11:
  if ( v11 )
    StateContainer::`scalar deleting destructor'(v11);
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return v13;
}
