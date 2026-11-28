/*
 * XREFs of WriteStateAtomValue @ 0x180009A30
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180009DA4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0E0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     wil::details::lambda_call__lambda_80b24724e12cd87de016925391a06d19___::_lambda_call__lambda_80b24724e12cd87de016925391a06d19___ @ 0x18008D69C (wil--details--lambda_call__lambda_80b24724e12cd87de016925391a06d19___--_lambda_call__lambda_80b2.c)
 *     _lambda_c8292840f99a104fdc9a675079ad7949_::operator() @ 0x18008E404 (_lambda_c8292840f99a104fdc9a675079ad7949_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D93DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800DA2E0 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 WriteStateAtomValue(__int64 a1, __int64 a2, int a3, ...)
{
  int v3; // eax
  unsigned int v4; // edi
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  DWORD v8; // ecx
  int v10; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v11[5]; // [rsp+28h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v13; // [rsp+70h] [rbp+20h] BYREF
  __int64 v14; // [rsp+78h] [rbp+28h] BYREF
  int v15; // [rsp+80h] [rbp+30h] BYREF
  __int64 v16; // [rsp+88h] [rbp+38h] BYREF
  va_list va; // [rsp+88h] [rbp+38h]
  va_list va1; // [rsp+90h] [rbp+40h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, _QWORD);
  v15 = a3;
  v14 = a2;
  v13 = a1;
  v3 = Logging::LogEvent(&APPMODELSTATE_WRITE_SETTING_IN_ATOM_START);
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v3,
      v10);
  v4 = 1;
  v11[0] = &v13;
  BYTE1(v10) = 1;
  v11[1] = &v15;
  va_copy((va_list)&v11[2], va);
  va_copy((va_list)&v11[3], va1);
  v11[4] = &v14;
  v5 = lambda_c8292840f99a104fdc9a675079ad7949_::operator()(v11);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = 0;
  }
  else
  {
    Logging::LogApiSetError(L"WriteStateAtomValue", v5);
    if ( v6 == -2147024735 )
    {
      v8 = 161;
    }
    else
    {
      Logging::LogWriteSettingError(v6);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6FA,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v6,
        v10);
      if ( (v6 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x6FA, v7, (const char *)v6, v10);
        JUMPOUT(0x180009B30LL);
      }
      v8 = (unsigned __int16)v6;
    }
    v4 = 0;
  }
  SetLastError_0(v8);
  wil::details::lambda_call__lambda_80b24724e12cd87de016925391a06d19___::_lambda_call__lambda_80b24724e12cd87de016925391a06d19___(&v10);
  return v4;
}
