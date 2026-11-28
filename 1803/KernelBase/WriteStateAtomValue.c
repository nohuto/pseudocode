/*
 * XREFs of WriteStateAtomValue @ 0x180064A30
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18002B854 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     _lambda_9c2a5282c82e315e9e0ce24f228e7699_::operator() @ 0x180064AC4 (_lambda_9c2a5282c82e315e9e0ce24f228e7699_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C47DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800C58BC (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 WriteStateAtomValue(__int64 a1, __int64 a2, int a3, ...)
{
  int v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // ebx
  DWORD v7; // ecx
  int v8; // eax
  unsigned int v10; // r8d
  _QWORD v11[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+10h]
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF
  int v15; // [rsp+80h] [rbp+28h] BYREF
  __int64 v16; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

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
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v3);
  v11[0] = &v13;
  v11[1] = &v15;
  va_copy((va_list)&v11[2], va);
  va_copy((va_list)&v11[3], va1);
  v11[4] = &v14;
  v4 = lambda_9c2a5282c82e315e9e0ce24f228e7699_::operator()(v11);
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
      Logging::LogWriteSettingError(v5);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6EC,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v5);
      if ( (v5 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x6EC, v10, (const char *)0x8007054FLL, v11[0]);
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
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9F,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v8);
  return v6;
}
