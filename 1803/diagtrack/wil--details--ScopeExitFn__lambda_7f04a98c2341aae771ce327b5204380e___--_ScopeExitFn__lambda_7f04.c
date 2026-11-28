/*
 * XREFs of wil::details::ScopeExitFn__lambda_7f04a98c2341aae771ce327b5204380e___::_ScopeExitFn__lambda_7f04a98c2341aae771ce327b5204380e___ @ 0x1800E286C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_1_::dtor$8 @ 0x1800ED2D3 (_Microsoft--Diagnostics--ScenarioManager--UpdateCampaignFiles_--_1_--dtor$8.c)
 * Callees:
 *     _lambda_7f04a98c2341aae771ce327b5204380e_::operator() @ 0x1800E3A24 (_lambda_7f04a98c2341aae771ce327b5204380e_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_7f04a98c2341aae771ce327b5204380e___::_ScopeExitFn__lambda_7f04a98c2341aae771ce327b5204380e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 56) )
  {
    *(_BYTE *)(a1 + 56) = 0;
    return lambda_7f04a98c2341aae771ce327b5204380e_::operator()();
  }
  return result;
}
