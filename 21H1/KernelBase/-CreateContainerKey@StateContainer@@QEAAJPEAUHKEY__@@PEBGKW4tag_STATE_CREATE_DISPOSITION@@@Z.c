/*
 * XREFs of ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x180017BEC
 * Callers:
 *     _lambda_39df65cff7c40be360d846647e1f4ba3_::operator() @ 0x1800177C4 (_lambda_39df65cff7c40be360d846647e1f4ba3_--operator().c)
 *     _lambda_39acdfc517c10ebdd75df4759bd914c3_::operator() @ 0x18003B95C (_lambda_39acdfc517c10ebdd75df4759bd914c3_--operator().c)
 * Callees:
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x1800181A8 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800183B0 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     RegCreateKeyExInternalW @ 0x18002B3E0 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18002E600 (RegOpenKeyExInternalW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180044A58 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x1800E1324 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateContainer::CreateContainerKey(
        __int64 a1,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int a5)
{
  unsigned int Depth; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  int Key; // eax
  signed int v14; // ebx
  unsigned int v15; // edi
  int v16; // [rsp+20h] [rbp-58h]
  int v17; // [rsp+20h] [rbp-58h]
  int v18; // [rsp+20h] [rbp-58h]
  int v19; // [rsp+20h] [rbp-58h]
  unsigned int v20[4]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v20[0] = 0;
  Depth = SettingValidator::ValidateContainerPathAndGetDepth(a4, a3, v20);
  if ( (Depth & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xC5,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)Depth,
      (int)"ValidateContainerPathAndGetDepth %ws depth %u disposition %u",
      (const char *)a3,
      a4,
      a5);
    return Depth;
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
  if ( (v11 & 0x80000000) == 0 )
  {
LABEL_7:
    *(_DWORD *)(a1 + 8) = v20[0];
    return 0LL;
  }
  if ( a5 == 2 )
  {
    if ( v11 == -2147024894 )
      return 2147946712LL;
    Logging::LogDataStoreError((char *)L"StateContainer::CreateContainerKey", v11);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xDD,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v11,
      (__int64)"RegOpenKeyExW %ws depth %u disposition %u",
      (const char *)a3);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDE,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v11,
      v17);
    Depth = -2147009092;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDE,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x80073DBCLL,
      v18);
    return Depth;
  }
  v16 = 0;
  Key = RegCreateKeyExInternalW(a2, a3, 0LL, 0LL);
  v14 = Key;
  if ( Key > 0 )
    v14 = (unsigned __int16)Key | 0x80070000;
  if ( v14 < 0 )
  {
    Logging::LogDataStoreError((char *)L"StateContainer::CreateContainerKey", v14);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xF0,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v14,
      (__int64)"RegCreateKeyExW %ws depth %u disposition %u",
      (const char *)a3);
  }
  else
  {
    *(_BYTE *)(a1 + 12) = 1;
  }
  if ( v14 >= 0 )
    goto LABEL_7;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xF2,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)(unsigned int)v14,
    v16);
  v15 = -2147020584;
  if ( v14 != -2147024894 )
    v15 = -2147009091;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF2,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)v15,
    v19);
  return v15;
}
