/*
 * XREFs of wil::details::ScopeExitFn__lambda_bcd354f6c5c19451a61fd1ee4fcd3a35___::_ScopeExitFn__lambda_bcd354f6c5c19451a61fd1ee4fcd3a35___ @ 0x1800251E8
 * Callers:
 *     ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x180198528 (-TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z.c)
 *     _Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_1_::dtor$1 @ 0x1801989F5 (_Microsoft--Diagnostics--AlternativeSlot--TryPreemptTrace_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_bcd354f6c5c19451a61fd1ee4fcd3a35_::operator() @ 0x180025208 (_lambda_bcd354f6c5c19451a61fd1ee4fcd3a35_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_bcd354f6c5c19451a61fd1ee4fcd3a35___::_ScopeExitFn__lambda_bcd354f6c5c19451a61fd1ee4fcd3a35___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_bcd354f6c5c19451a61fd1ee4fcd3a35_::operator()();
  }
  return result;
}
