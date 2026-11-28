/*
 * XREFs of SetRoamingLastObservedChangeTime @ 0x180103070
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180005CD4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AB984 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x180107048 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall SetRoamingLastObservedChangeTime(StateSpace *a1, FILETIME *a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    v2 = -2147024890;
    v3 = 1174LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_10;
  }
  if ( !a2 )
  {
    v2 = -2147024809;
    v3 = 1175LL;
    goto LABEL_3;
  }
  v2 = StateSpace::SetRoamingLastObservedChangeTime(a1, a2);
  if ( v2 >= 0 )
    v2 = 0;
  else
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x49A,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v2,
      (int)"SetRoamingLastObservedChangeTime",
      v5);
  if ( v2 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
LABEL_10:
  Logging::LogApiSetError(L"SetRoamingLastObservedChangeTime", v2);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x4A2,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v2);
  if ( (v2 & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      1186LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  SetLastError_0((unsigned __int16)v2);
  return 0LL;
}
