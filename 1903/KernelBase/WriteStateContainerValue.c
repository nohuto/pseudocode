/*
 * XREFs of WriteStateContainerValue @ 0x180009920
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180009DB4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0F0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     _lambda_77971a3d215c58cccf46ba4e718f95a1_::operator() @ 0x18008D770 (_lambda_77971a3d215c58cccf46ba4e718f95a1_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D98FC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 WriteStateContainerValue(__int64 a1, __int64 a2, int a3, ...)
{
  int v3; // eax
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  unsigned int v7; // r8d
  _QWORD v9[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+10h]
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF
  int v13; // [rsp+80h] [rbp+28h] BYREF
  __int64 v14; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  __int64 v16; // [rsp+90h] [rbp+38h] BYREF
  va_list va1; // [rsp+90h] [rbp+38h]
  va_list va2; // [rsp+98h] [rbp+40h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v13 = a3;
  v12 = a2;
  v11 = a1;
  v3 = Logging::LogEvent(&APPMODELSTATE_WRITE_SETTING_START);
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x75,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v3,
      v9[0]);
  v9[0] = &v11;
  v9[1] = &v13;
  va_copy((va_list)&v9[2], va);
  va_copy((va_list)&v9[3], va1);
  v9[4] = &v12;
  va_copy((va_list)&v9[5], va2);
  v4 = lambda_77971a3d215c58cccf46ba4e718f95a1_::operator()(v9);
  v5 = v4;
  if ( v4 < 0 )
    Logging::LogApiSetError(L"WriteStateContainerValue", v4);
  v6 = Logging::LogEvent(&APPMODELSTATE_WRITE_SETTING_STOP);
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7B,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v6,
      v9[0]);
  if ( v5 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5C5,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5,
      v9[0]);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x5C5, v7, (const char *)(unsigned int)v5, v9[0]);
      JUMPOUT(0x180009A33LL);
    }
    SetLastError_0((unsigned __int16)v5);
    return 0LL;
  }
}
