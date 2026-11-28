/*
 * XREFs of ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x180027878
 * Callers:
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x1800087D0 (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180075E10 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x180028258 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 *     RegCreateKeyExInternalW @ 0x18002ED60 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x180031F60 (RegOpenKeyExInternalW.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x1800DA71C (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateContainer::CreateContainerKey(
        __int64 a1,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int a5)
{
  int Depth; // ebx
  __int64 v10; // rdx
  int v12; // eax
  signed int v13; // ebx
  int Key; // eax
  signed int v15; // ebx
  unsigned int v16; // edi
  unsigned int v17[4]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v17[0] = 0;
  Depth = SettingValidator::ValidateContainerPathAndGetDepth(a4, a3, v17);
  if ( Depth < 0 )
  {
    v10 = 184LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)Depth);
    return (unsigned int)Depth;
  }
  if ( !a3 || !*a3 )
  {
    *(_QWORD *)a1 = a2;
    *(_DWORD *)(a1 + 8) = a4;
    return 0LL;
  }
  v12 = RegOpenKeyExInternalW(a2, a3, a1, 0LL);
  v13 = v12;
  if ( v12 > 0 )
    v13 = (unsigned __int16)v12 | 0x80070000;
  if ( v13 >= 0 )
  {
LABEL_22:
    *(_DWORD *)(a1 + 8) = v17[0];
    return 0LL;
  }
  if ( a5 != 2 )
  {
    Key = RegCreateKeyExInternalW(a2, a3, 0LL, 0LL);
    v15 = Key;
    if ( Key > 0 )
      v15 = (unsigned __int16)Key | 0x80070000;
    if ( v15 < 0 )
      Logging::LogDataStoreError(L"StateContainer::CreateContainerKey", v15);
    else
      *(_BYTE *)(a1 + 12) = 1;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE3,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v15);
      v16 = -2147020584;
      if ( v15 != -2147024894 )
        v16 = -2147009091;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE3,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v16);
      return v16;
    }
    goto LABEL_22;
  }
  if ( v13 != -2147024894 )
  {
    Logging::LogDataStoreError(L"StateContainer::CreateContainerKey", v13);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD0,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v13);
    v10 = 208LL;
    Depth = -2147009092;
    goto LABEL_3;
  }
  return 2147946712LL;
}
