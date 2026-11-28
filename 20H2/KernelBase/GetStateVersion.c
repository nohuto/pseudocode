/*
 * XREFs of GetStateVersion @ 0x180102B80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180005CD4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AB984 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180106B70 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 */

__int64 __fastcall GetStateVersion(StateSpace *a1, unsigned int *a2, int *a3)
{
  int StateVersion; // ebx
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a1 )
  {
    StateVersion = StateSpace::GetStateVersion(a1, a2, a3);
    if ( StateVersion >= 0 )
      StateVersion = 0;
    else
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xD0,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)StateVersion,
        (int)"GetStateVersion",
        v5);
    if ( StateVersion >= 0 )
    {
      SetLastError_0(0);
      return 1LL;
    }
  }
  else
  {
    StateVersion = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCD,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
  }
  Logging::LogApiSetError(L"GetStateVersion", StateVersion);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xD8,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)StateVersion);
  if ( (StateVersion & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      216LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)StateVersion);
    __debugbreak();
  }
  SetLastError_0((unsigned __int16)StateVersion);
  return 0LL;
}
