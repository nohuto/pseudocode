/*
 * XREFs of ReadStateContainerValue @ 0x180009C80
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180009DA4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0E0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     wil::details::lambda_call__lambda_56a190c169988750062340fc23aeb958___::_lambda_call__lambda_56a190c169988750062340fc23aeb958___ @ 0x18008D658 (wil--details--lambda_call__lambda_56a190c169988750062340fc23aeb958___--_lambda_call__lambda_56a1.c)
 *     _lambda_18d61ace97ecef559ce8d7a2065c5090_::operator() @ 0x18008D8C0 (_lambda_18d61ace97ecef559ce8d7a2065c5090_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D93DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ReadStateContainerValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  int v5; // eax
  DWORD v6; // edi
  unsigned int v7; // esi
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  int v12; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v13[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]
  __int64 v15; // [rsp+80h] [rbp+28h] BYREF
  __int64 v16; // [rsp+88h] [rbp+30h] BYREF
  __int64 v17; // [rsp+90h] [rbp+38h] BYREF
  __int64 v18; // [rsp+98h] [rbp+40h] BYREF

  v18 = a4;
  v17 = a3;
  v16 = a2;
  v15 = a1;
  v5 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_START);
  v6 = 0;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v5,
      v12);
  v7 = 1;
  v13[0] = &v15;
  BYTE1(v12) = 1;
  v13[1] = &v17;
  v13[2] = &a5;
  v13[3] = &v18;
  v13[4] = &v16;
  v8 = lambda_18d61ace97ecef559ce8d7a2065c5090_::operator()(v13);
  v9 = v8;
  if ( v8 < 0 )
  {
    if ( v8 != -2147024774 && v8 != -2147020584 )
    {
      Logging::LogApiSetError(L"ReadStateContainerValue", v8);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x59E,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v9,
        v12);
      if ( (v9 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x59E, v10, (const char *)v9, v12);
        JUMPOUT(0x180009D9ALL);
      }
    }
    v7 = 0;
    v6 = (unsigned __int16)v9;
  }
  SetLastError_0(v6);
  wil::details::lambda_call__lambda_56a190c169988750062340fc23aeb958___::_lambda_call__lambda_56a190c169988750062340fc23aeb958___(&v12);
  return v7;
}
