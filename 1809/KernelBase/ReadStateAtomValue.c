/*
 * XREFs of ReadStateAtomValue @ 0x18002FE60
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000CFA4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     _lambda_f0cf216a6379c3ff80cb6abd5d583363_::operator() @ 0x180031020 (_lambda_f0cf216a6379c3ff80cb6abd5d583363_--operator().c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180031884 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D9BD4 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800DAA00 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall ReadStateAtomValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  int v5; // eax
  int v6; // eax
  unsigned int v7; // r8d
  unsigned int v8; // ebx
  unsigned int v9; // edi
  DWORD v10; // ecx
  int v11; // eax
  unsigned int v13; // r8d
  _QWORD v14[6]; // [rsp+20h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v16; // [rsp+70h] [rbp+20h] BYREF
  __int64 v17; // [rsp+78h] [rbp+28h] BYREF
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF
  __int64 v19; // [rsp+88h] [rbp+38h] BYREF

  v19 = a4;
  v18 = a3;
  v17 = a2;
  v16 = a1;
  v5 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_IN_ATOM_START);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v5,
      v14[0]);
  v14[0] = &v16;
  v14[1] = &v18;
  v14[2] = &a5;
  v14[3] = &v19;
  v14[4] = &v17;
  v6 = lambda_f0cf216a6379c3ff80cb6abd5d583363_::operator()(v14);
  v8 = v6;
  if ( v6 >= 0 )
  {
    v9 = 1;
    v10 = 0;
  }
  else
  {
    if ( v6 == -2147024774 && !v19 || (Logging::LogApiSetError(L"ReadStateAtomValue", v6), v8 == -2147024894) )
    {
      if ( (v8 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x6C8, v7, (const char *)v8, v14[0]);
        __debugbreak();
      }
    }
    else
    {
      Logging::LogReadSettingError(v8);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6C4,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v8,
        v14[0]);
      if ( (v8 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x6C4, v13, (const char *)v8, v14[0]);
        __debugbreak();
      }
    }
    v9 = 0;
    v10 = (unsigned __int16)v8;
  }
  SetLastError_0(v10);
  v11 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_IN_ATOM_STOP);
  if ( v11 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v11,
      v14[0]);
  return v9;
}
