/*
 * XREFs of wil::details::ScopeExitFn__lambda_7f3226730b69c4b353aee37fade6a474___::_ScopeExitFn__lambda_7f3226730b69c4b353aee37fade6a474___ @ 0x1802B0B38
 * Callers:
 *     __lambda_13b51262cd525283dd3d7e13e935400a_::operator()_::_1_::dtor$1 @ 0x1800DC456 (__lambda_13b51262cd525283dd3d7e13e935400a_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_7f3226730b69c4b353aee37fade6a474___::_ScopeExitFn__lambda_7f3226730b69c4b353aee37fade6a474___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CloseState(*(_QWORD *)a1);
  }
  return result;
}
