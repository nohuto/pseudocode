/*
 * XREFs of RegisterStateLock @ 0x1800C51A0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x1800C45B0 (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C47DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall RegisterStateLock(StateSpace *a1)
{
  int v1; // ebx
  int v2; // eax
  __int64 v3; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    v2 = StateLock::Register(a1);
    v1 = v2;
    if ( v2 >= 0 )
      v1 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x315,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v2);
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
      (void *)0x313,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
  }
  Logging::LogApiSetError(L"RegisterStateLock", v1);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x31D,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v1);
  if ( (v1 & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, 797LL, v3, (const char *)0x8007054FLL);
    __debugbreak();
  }
  SetLastError_0((unsigned __int16)v1);
  return 0LL;
}
