/*
 * XREFs of wil::details::ScopeExitFn__lambda_183d1ac738d942b1e971b99df166b724___::_ScopeExitFn__lambda_183d1ac738d942b1e971b99df166b724___ @ 0x1801AAE40
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore_::_1_::dtor$0 @ 0x1801AE333 (_Microsoft--Diagnostics--EventTranscriptManager--DoTrimStore_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_183d1ac738d942b1e971b99df166b724_::operator() @ 0x1801AB46C (_lambda_183d1ac738d942b1e971b99df166b724_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_183d1ac738d942b1e971b99df166b724___::_ScopeExitFn__lambda_183d1ac738d942b1e971b99df166b724___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_183d1ac738d942b1e971b99df166b724_::operator()();
  }
  return result;
}
