/*
 * XREFs of ReadStateAtomValue @ 0x1800146D0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_54ea55b06f7fe596eb739e3598ac0933_::operator() @ 0x180016144 (_lambda_54ea55b06f7fe596eb739e3598ac0933_--operator().c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x1800162E8 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180044A58 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800465CC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DFDBC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800E148C (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall ReadStateAtomValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edi
  DWORD v9; // ecx
  int v10; // eax
  int v12; // [rsp+20h] [rbp-40h]
  int v13; // [rsp+20h] [rbp-40h]
  const char *v14; // [rsp+28h] [rbp-38h]
  _QWORD v15[6]; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v17; // [rsp+80h] [rbp+20h] BYREF
  __int64 v18; // [rsp+88h] [rbp+28h] BYREF
  __int64 v19; // [rsp+90h] [rbp+30h] BYREF
  __int64 v20; // [rsp+98h] [rbp+38h] BYREF

  v20 = a4;
  v19 = a3;
  v18 = a2;
  v17 = a1;
  v5 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_IN_ATOM_START);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xBD,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v5,
      (int)"LogEvent READ_SETTING_IN_ATOM_START",
      v14);
  v15[0] = &v17;
  v15[1] = &v19;
  v15[2] = &a5;
  v15[3] = &v20;
  v15[4] = &v18;
  v6 = lambda_54ea55b06f7fe596eb739e3598ac0933_::operator()(v15);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = 1;
    v9 = 0;
  }
  else
  {
    if ( v6 == -2147024774 && !v20 || (Logging::LogApiSetError((char *)L"ReadStateAtomValue", v6), v7 == -2147024894) )
    {
      if ( (v7 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(
          retaddr,
          (void *)0x6E6,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)v7,
          v12);
        __debugbreak();
      }
    }
    else
    {
      Logging::LogReadSettingError(v7);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6E2,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v7,
        v12);
      if ( (v7 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(
          retaddr,
          (void *)0x6E2,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)v7,
          v13);
        __debugbreak();
      }
    }
    v8 = 0;
    v9 = (unsigned __int16)v7;
  }
  SetLastError_0(v9);
  v10 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_IN_ATOM_STOP);
  if ( v10 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xC4,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v10,
      (int)"LogEvent READ_SETTING_IN_ATOM_STOP",
      v14);
  return v8;
}
