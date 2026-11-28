/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::Error @ 0x18007D640
 * Callers:
 *     sub_18007EB00 @ 0x18007EB00 (sub_18007EB00.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000E34C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::Error(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // r8
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 1;
  if ( a2 < 0 )
  {
    *a4 = 3;
    *(_DWORD *)(a1 + 80) = 0;
    if ( !SetEvent(*(HANDLE *)(a1 + 72)) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x91C, v4, v5);
      JUMPOUT(0x18007D688LL);
    }
  }
  return 0LL;
}
