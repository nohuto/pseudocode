/*
 * XREFs of wil::details::ScopeExitFn__lambda_f5bb936b1b8c681d3e903b0b9fce9520___::_ScopeExitFn__lambda_f5bb936b1b8c681d3e903b0b9fce9520___ @ 0x1801607F0
 * Callers:
 *     _BroadcastDVRComponent::IsExpandedResources_::_1_::dtor$4 @ 0x18010F331 (_BroadcastDVRComponent--IsExpandedResources_--_1_--dtor$4.c)
 * Callees:
 *     _lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator() @ 0x1800097B4 (_lambda_f5bb936b1b8c681d3e903b0b9fce9520_--operator().c)
 */

HLOCAL *__fastcall wil::details::ScopeExitFn__lambda_f5bb936b1b8c681d3e903b0b9fce9520___::_ScopeExitFn__lambda_f5bb936b1b8c681d3e903b0b9fce9520___(
        __int64 a1)
{
  HLOCAL *result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(a1);
  }
  return result;
}
