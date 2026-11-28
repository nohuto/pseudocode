/*
 * XREFs of wil::details::ScopeExitFn__lambda_f5bb936b1b8c681d3e903b0b9fce9520___::_ScopeExitFn__lambda_f5bb936b1b8c681d3e903b0b9fce9520___ @ 0x180162B40
 * Callers:
 *     _BroadcastDVRComponent::IsExpandedResources_::_1_::dtor$4 @ 0x1800C3624 (_BroadcastDVRComponent--IsExpandedResources_--_1_--dtor$4.c)
 * Callees:
 *     _lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator() @ 0x18004244C (_lambda_f5bb936b1b8c681d3e903b0b9fce9520_--operator().c)
 */

void **__fastcall wil::details::ScopeExitFn__lambda_f5bb936b1b8c681d3e903b0b9fce9520___::_ScopeExitFn__lambda_f5bb936b1b8c681d3e903b0b9fce9520___(
        __int64 a1)
{
  void **result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()((void ***)a1);
  }
  return result;
}
