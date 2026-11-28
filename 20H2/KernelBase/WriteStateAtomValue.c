/*
 * XREFs of WriteStateAtomValue @ 0x180077BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180005CD4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180018868 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     _lambda_1ce9354cf961d6a5dd0d8c7a6b43b136_::operator() @ 0x180077C7C (_lambda_1ce9354cf961d6a5dd0d8c7a6b43b136_--operator().c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AB984 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x180103E2C (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 WriteStateAtomValue(__int64 a1, __int64 a2, int a3, ...)
{
  int v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // ebx
  DWORD v7; // ecx
  int v8; // eax
  int v10; // [rsp+20h] [rbp-48h]
  const char *v11; // [rsp+28h] [rbp-40h]
  _QWORD v12[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+10h]
  __int64 v14; // [rsp+80h] [rbp+18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF
  int v16; // [rsp+90h] [rbp+28h] BYREF
  __int64 v17; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v17 = va_arg(va1, _QWORD);
  v16 = a3;
  v15 = a2;
  v14 = a1;
  v3 = Logging::LogEvent(&APPMODELSTATE_WRITE_SETTING_IN_ATOM_START);
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xAF,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v3,
      (int)"LogEvent WRITE_SETTING_IN_ATOM_START",
      v11);
  v12[0] = &v14;
  v12[1] = &v16;
  va_copy((va_list)&v12[2], va);
  va_copy((va_list)&v12[3], va1);
  v12[4] = &v15;
  v4 = lambda_1ce9354cf961d6a5dd0d8c7a6b43b136_::operator()(v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    Logging::LogApiSetError(L"WriteStateAtomValue", v4);
    if ( v5 == -2147024735 )
    {
      v7 = 161;
    }
    else
    {
      Logging::LogWriteSettingError((char *)v5);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x717,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v5);
      if ( (v5 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x717,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)v5,
          v10);
        __debugbreak();
      }
      v7 = (unsigned __int16)v5;
    }
    v6 = 0;
  }
  else
  {
    v6 = 1;
    v7 = 0;
  }
  SetLastError_0(v7);
  v8 = Logging::LogEvent(&APPMODELSTATE_WRITE_SETTING_IN_ATOM_STOP);
  if ( v8 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xB6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v8,
      (int)"LogEvent WRITE_SETTING_IN_ATOM_STOP",
      v11);
  return v6;
}
