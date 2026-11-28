/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::Terminate @ 0x18007E040
 * Callers:
 *     sub_18007F5C0 @ 0x18007F5C0 (sub_18007F5C0.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000E34C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::Terminate(__int64 a1)
{
  __int64 v1; // r8
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_DWORD *)(a1 + 80) = 1;
  if ( !SetEvent(*(HANDLE *)(a1 + 72)) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x91C, v1, v2);
    JUMPOUT(0x18007E076LL);
  }
  return 0LL;
}
