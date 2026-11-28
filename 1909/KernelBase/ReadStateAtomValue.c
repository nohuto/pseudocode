/*
 * XREFs of ReadStateAtomValue @ 0x180009B40
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180009DA4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0E0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     wil::details::lambda_call__lambda_d1106da00fa25cd413d292f09a85d13e___::_lambda_call__lambda_d1106da00fa25cd413d292f09a85d13e___ @ 0x18008D6E0 (wil--details--lambda_call__lambda_d1106da00fa25cd413d292f09a85d13e___--_lambda_call__lambda_d110.c)
 *     _lambda_19aeb7c6973f94cea9c09d7c978b2c3c_::operator() @ 0x18008DA0C (_lambda_19aeb7c6973f94cea9c09d7c978b2c3c_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D93DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800DA244 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall ReadStateAtomValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  int v5; // eax
  DWORD v6; // edi
  unsigned int v7; // esi
  int v8; // eax
  unsigned int v9; // r8d
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  int v13; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v14[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]
  __int64 v16; // [rsp+80h] [rbp+28h] BYREF
  __int64 v17; // [rsp+88h] [rbp+30h] BYREF
  __int64 v18; // [rsp+90h] [rbp+38h] BYREF
  __int64 v19; // [rsp+98h] [rbp+40h] BYREF

  v19 = a4;
  v18 = a3;
  v17 = a2;
  v16 = a1;
  v5 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_IN_ATOM_START);
  v6 = 0;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v5,
      v13);
  v7 = 1;
  v14[0] = &v16;
  BYTE1(v13) = 1;
  v14[1] = &v18;
  v14[2] = &a5;
  v14[3] = &v19;
  v14[4] = &v17;
  v8 = lambda_19aeb7c6973f94cea9c09d7c978b2c3c_::operator()(v14);
  v10 = v8;
  if ( v8 < 0 )
  {
    if ( v8 == -2147024774 && !v19 || (Logging::LogApiSetError(L"ReadStateAtomValue", v8), v10 == -2147024894) )
    {
      if ( (v10 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x6CC, v9, (const char *)v10, v13);
        __debugbreak();
      }
    }
    else
    {
      Logging::LogReadSettingError(v10);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6C8,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v10,
        v13);
      if ( (v10 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x6C8, v11, (const char *)v10, v13);
        JUMPOUT(0x180009C6ALL);
      }
    }
    v7 = 0;
    v6 = (unsigned __int16)v10;
  }
  SetLastError_0(v6);
  wil::details::lambda_call__lambda_d1106da00fa25cd413d292f09a85d13e___::_lambda_call__lambda_d1106da00fa25cd413d292f09a85d13e___(&v13);
  return v7;
}
