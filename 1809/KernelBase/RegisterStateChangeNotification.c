/*
 * XREFs of RegisterStateChangeNotification @ 0x180003570
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x1800035BC (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000CFA4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D9BD4 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall RegisterStateChangeNotification(struct StateSpace *a1, void *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdx
  unsigned int v6; // r8d
  int v7; // [rsp+20h] [rbp-8h]
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v3 = -2147024890;
    v5 = 972LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3,
      v7);
    goto LABEL_10;
  }
  if ( !a2 )
  {
    v3 = -2147024809;
    v5 = 973LL;
    goto LABEL_9;
  }
  v2 = StateChangeNotification::Register(a1, a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D1,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v2,
      v7);
  else
    v3 = 0;
  if ( (v3 & 0x80000000) == 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
LABEL_10:
  Logging::LogApiSetError(L"RegisterStateChangeNotification", v3);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x3D9,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v3,
    v7);
  if ( (v3 & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x3D9, v6, (const char *)v3, v8);
    __debugbreak();
  }
  SetLastError_0((unsigned __int16)v3);
  return 0LL;
}
