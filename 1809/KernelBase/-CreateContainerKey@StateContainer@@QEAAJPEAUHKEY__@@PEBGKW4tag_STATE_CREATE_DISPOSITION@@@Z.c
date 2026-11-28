/*
 * XREFs of ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x180018860
 * Callers:
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x1800184F8 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18001878C (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x180026020 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x1800287B0 (RegOpenKeyExInternalW.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x1800315C4 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x1800DA9B8 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateContainer::CreateContainerKey(
        __int64 a1,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int a5)
{
  int Depth; // ebx
  int v10; // eax
  signed int v11; // ebx
  int Key; // eax
  signed int v14; // ebx
  __int64 v15; // rdx
  unsigned int v16; // edi
  int v17; // [rsp+20h] [rbp-58h]
  int v18; // [rsp+20h] [rbp-58h]
  int v19; // [rsp+20h] [rbp-58h]
  unsigned int v20[4]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v20[0] = 0;
  Depth = SettingValidator::ValidateContainerPathAndGetDepth(a4, a3, v20);
  if ( Depth < 0 )
  {
    v15 = 184LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)Depth,
      v17);
    return (unsigned int)Depth;
  }
  if ( !a3 || !*a3 )
  {
    *(_QWORD *)a1 = a2;
    *(_DWORD *)(a1 + 8) = a4;
    return 0LL;
  }
  v10 = RegOpenKeyExInternalW(a2, a3, a1, 0LL);
  v11 = v10;
  if ( v10 > 0 )
    v11 = (unsigned __int16)v10 | 0x80070000;
  if ( v11 >= 0 )
  {
LABEL_7:
    *(_DWORD *)(a1 + 8) = v20[0];
    return 0LL;
  }
  if ( a5 == 2 )
  {
    if ( v11 == -2147024894 )
      return 2147946712LL;
    Logging::LogDataStoreError(L"StateContainer::CreateContainerKey", v11);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD0,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v11,
      v18);
    v15 = 208LL;
    Depth = -2147009092;
    goto LABEL_21;
  }
  Key = RegCreateKeyExInternalW(a2, a3, 0LL, 0LL);
  v14 = Key;
  if ( Key > 0 )
    v14 = (unsigned __int16)Key | 0x80070000;
  if ( v14 < 0 )
    Logging::LogDataStoreError(L"StateContainer::CreateContainerKey", v14);
  else
    *(_BYTE *)(a1 + 12) = 1;
  if ( v14 >= 0 )
    goto LABEL_7;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xE3,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)(unsigned int)v14,
    0);
  v16 = -2147020584;
  if ( v14 != -2147024894 )
    v16 = -2147009091;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE3,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)v16,
    v19);
  return v16;
}
