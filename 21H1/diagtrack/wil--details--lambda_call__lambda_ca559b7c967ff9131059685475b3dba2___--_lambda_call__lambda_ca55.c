/*
 * XREFs of wil::details::lambda_call__lambda_ca559b7c967ff9131059685475b3dba2___::_lambda_call__lambda_ca559b7c967ff9131059685475b3dba2___ @ 0x180142AC0
 * Callers:
 *     _Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::dtor$1 @ 0x1802AB432 (_Microsoft--Diagnostics--HttpRequest--WinHttpCompletionCallback_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__lambda_ca559b7c967ff9131059685475b3dba2___::_lambda_call__lambda_ca559b7c967ff9131059685475b3dba2___(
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
