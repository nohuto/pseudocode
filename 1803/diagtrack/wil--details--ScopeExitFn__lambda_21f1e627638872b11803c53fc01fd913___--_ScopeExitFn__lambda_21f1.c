/*
 * XREFs of wil::details::ScopeExitFn__lambda_21f1e627638872b11803c53fc01fd913___::_ScopeExitFn__lambda_21f1e627638872b11803c53fc01fd913___ @ 0x1800CD6B4
 * Callers:
 *     _Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::dtor$1 @ 0x1800CF052 (_Microsoft--Diagnostics--HttpRequest--WinHttpCompletionCallback_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_21f1e627638872b11803c53fc01fd913___::_ScopeExitFn__lambda_21f1e627638872b11803c53fc01fd913___(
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
