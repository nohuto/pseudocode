/*
 * XREFs of wil::details::ScopeExitFn__lambda_832c95c4ed20620ebbde75547b7f407e___::operator() @ 0x180024A58
 * Callers:
 *     wil::details::ScopeExitFn__lambda_832c95c4ed20620ebbde75547b7f407e___::_ScopeExitFn__lambda_832c95c4ed20620ebbde75547b7f407e___ @ 0x180024394 (wil--details--ScopeExitFn__lambda_832c95c4ed20620ebbde75547b7f407e___--_ScopeExitFn__lambda_832c.c)
 * Callees:
 *     _lambda_832c95c4ed20620ebbde75547b7f407e_::operator() @ 0x1800A8504 (_lambda_832c95c4ed20620ebbde75547b7f407e_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_832c95c4ed20620ebbde75547b7f407e___::operator()(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned __int8 *)(a1 + 24);
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_832c95c4ed20620ebbde75547b7f407e_::operator()(a1);
  }
  return result;
}
