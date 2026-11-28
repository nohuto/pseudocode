/*
 * XREFs of wil::details::ScopeExitFn__lambda_ca559b7c967ff9131059685475b3dba2___::_ScopeExitFn__lambda_ca559b7c967ff9131059685475b3dba2___ @ 0x1800F45C8
 * Callers:
 *     _Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::dtor$1 @ 0x1800F5F44 (_Microsoft--Diagnostics--HttpRequest--WinHttpCompletionCallback_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_ca559b7c967ff9131059685475b3dba2___::_ScopeExitFn__lambda_ca559b7c967ff9131059685475b3dba2___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    result = *(_QWORD *)a1;
    --*(_DWORD *)(*(_QWORD *)a1 + 244LL);
  }
  return result;
}
