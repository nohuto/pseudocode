/*
 * XREFs of wil::details::ScopeExitFn__lambda_099227f19c58adfc4a73598b4f837dac___::_ScopeExitFn__lambda_099227f19c58adfc4a73598b4f837dac___ @ 0x18023D62C
 * Callers:
 *     _ModalWindowExperienceManager::_OnViewCreated_::_1_::dtor$3 @ 0x180249C7D (_ModalWindowExperienceManager--_OnViewCreated_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_099227f19c58adfc4a73598b4f837dac_::operator() @ 0x18023DE9C (_lambda_099227f19c58adfc4a73598b4f837dac_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_099227f19c58adfc4a73598b4f837dac___::_ScopeExitFn__lambda_099227f19c58adfc4a73598b4f837dac___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_099227f19c58adfc4a73598b4f837dac_::operator()();
  }
  return result;
}
