/*
 * XREFs of QueryStateContainerCreatedNew @ 0x18002A500
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 */

__int64 __fastcall QueryStateContainerCreatedNew(__int64 a1, _DWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    if ( a2 )
    {
      *a2 = *(unsigned __int8 *)(a1 + 12);
      SetLastError_0(0);
      return 1LL;
    }
    v3 = -2147024809;
    v4 = 1345LL;
  }
  else
  {
    v3 = -2147024890;
    v4 = 1344LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v3);
  Logging::LogApiSetError(L"QueryStateContainerCreatedNew", v3);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x54C,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v3);
  SetLastError_0((unsigned __int16)v3);
  return 0LL;
}
