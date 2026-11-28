/*
 * XREFs of CommitStateAtom @ 0x1800D9A50
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180009DB4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0F0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     _lambda_5239fc0cb30d86360f13cc2bce84af70_::operator() @ 0x18008D4A8 (_lambda_5239fc0cb30d86360f13cc2bce84af70_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D98FC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CommitStateAtom(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  __int64 v7; // r8
  int v9[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v10; // [rsp+28h] [rbp-20h]
  __int64 *v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v15 = a3;
  v14 = a2;
  v13 = a1;
  v3 = Logging::LogEvent(&APPMODELSTATE_COMMIT_ATOM_START);
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBD,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v3);
  *(_QWORD *)v9 = &v15;
  v10 = &v13;
  v11 = &v14;
  v4 = lambda_5239fc0cb30d86360f13cc2bce84af70_::operator()((__int64)v9);
  v5 = v4;
  if ( v4 < 0 )
    Logging::LogApiSetError(L"CommitStateAtom", v4);
  v6 = Logging::LogEvent(&APPMODELSTATE_COMMIT_ATOM_STOP);
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC3,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v6);
  if ( v5 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x771,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, 1905LL, v7, (const char *)(unsigned int)v5);
      JUMPOUT(0x1800D9B4DLL);
    }
    SetLastError_0((unsigned __int16)v5);
    return 0LL;
  }
}
