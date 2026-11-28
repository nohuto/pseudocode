/*
 * XREFs of ReadStateContainerValue @ 0x1800317A0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000CFA4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     _lambda_a80d07c893c78c85fc1524f3f27976d6_::operator() @ 0x180030F70 (_lambda_a80d07c893c78c85fc1524f3f27976d6_--operator().c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180031884 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D9BD4 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ReadStateContainerValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  DWORD v9; // ecx
  int v10; // eax
  unsigned int v12; // r8d
  _QWORD v13[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+10h]
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF
  __int64 v17; // [rsp+80h] [rbp+28h] BYREF
  __int64 v18; // [rsp+88h] [rbp+30h] BYREF

  v18 = a4;
  v17 = a3;
  v16 = a2;
  v15 = a1;
  v5 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_START);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v5,
      v13[0]);
  v13[0] = &v15;
  v13[1] = &v17;
  v13[2] = &a5;
  v13[3] = &v18;
  v13[4] = &v16;
  v6 = lambda_a80d07c893c78c85fc1524f3f27976d6_::operator()((__int64)v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( v6 == -2147024774 )
    {
      v9 = 122;
    }
    else
    {
      Logging::LogApiSetError(L"ReadStateContainerValue", v6);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x59A,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v7,
        v13[0]);
      if ( (v7 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x59A, v12, (const char *)v7, v13[0]);
        __debugbreak();
      }
      v9 = (unsigned __int16)v7;
    }
    v8 = 0;
  }
  else
  {
    v8 = 1;
    v9 = 0;
  }
  SetLastError_0(v9);
  v10 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_STOP);
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v10,
      v13[0]);
  return v8;
}
