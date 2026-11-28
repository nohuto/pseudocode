/*
 * XREFs of GetStateContainerDepth @ 0x1800DA0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000CFA4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetStateContainerDepth(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v2 = -2147024890;
    v3 = 1327LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    Logging::LogApiSetError(L"GetStateContainerDepth", v2);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x53B,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    SetLastError_0((unsigned __int16)v2);
    return 0LL;
  }
  if ( !a2 )
  {
    v2 = -2147024809;
    v3 = 1328LL;
    goto LABEL_5;
  }
  *a2 = *(_DWORD *)(a1 + 8);
  SetLastError_0(0);
  return 1LL;
}
