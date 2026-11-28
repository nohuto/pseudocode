/*
 * XREFs of RegisterStateLock @ 0x180102EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180005CD4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AB984 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x18010238C (-Register@StateLock@@SAJPEAX@Z.c)
 */

__int64 __fastcall RegisterStateLock(StateSpace *a1)
{
  int v1; // ebx
  const char *v3; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a1 )
  {
    v1 = StateLock::Register(a1);
    if ( v1 >= 0 )
      v1 = 0;
    else
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x31D,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v1,
        (int)"Register",
        v3);
    if ( v1 >= 0 )
    {
      SetLastError_0(0);
      return 1LL;
    }
  }
  else
  {
    v1 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31B,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
  }
  Logging::LogApiSetError(L"RegisterStateLock", v1);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x325,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v1);
  if ( (v1 & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      805LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v1);
    __debugbreak();
  }
  SetLastError_0((unsigned __int16)v1);
  return 0LL;
}
