/*
 * XREFs of ReadStateContainerValue @ 0x1800187A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180005CD4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180018868 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     _lambda_27863b9acef2cbd1d457e4a16fd27bda_::operator() @ 0x180019008 (_lambda_27863b9acef2cbd1d457e4a16fd27bda_--operator().c)
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AB984 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ReadStateContainerValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edi
  DWORD v9; // ecx
  int v10; // eax
  int v12; // [rsp+20h] [rbp-40h]
  const char *v13; // [rsp+28h] [rbp-38h]
  _QWORD v14[6]; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v16; // [rsp+80h] [rbp+20h] BYREF
  __int64 v17; // [rsp+88h] [rbp+28h] BYREF
  __int64 v18; // [rsp+90h] [rbp+30h] BYREF
  __int64 v19; // [rsp+98h] [rbp+38h] BYREF

  v19 = a4;
  v18 = a3;
  v17 = a2;
  v16 = a1;
  v5 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_START);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x93,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v5,
      (int)"LogEvent READ_SETTING_START",
      v13);
  v14[0] = &v16;
  v14[1] = &v18;
  v14[2] = &a5;
  v14[3] = &v19;
  v14[4] = &v17;
  v6 = lambda_27863b9acef2cbd1d457e4a16fd27bda_::operator()(v14);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( v6 != -2147024774 && v6 != -2147020584 )
    {
      Logging::LogApiSetError(L"ReadStateContainerValue", v6);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5B1,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v7);
      if ( (v7 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x5B1,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)v7,
          v12);
        __debugbreak();
      }
    }
    v8 = 0;
    v9 = (unsigned __int16)v7;
  }
  else
  {
    v8 = 1;
    v9 = 0;
  }
  SetLastError_0(v9);
  v10 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_STOP);
  if ( v10 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x9A,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v10,
      (int)"LogEvent READ_SETTING_STOP",
      v13);
  return v8;
}
