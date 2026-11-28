/*
 * XREFs of wil::details::ScopeExitFn__lambda_a98686c6822a27dc469140eca87238a5___::_ScopeExitFn__lambda_a98686c6822a27dc469140eca87238a5___ @ 0x180141CD8
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180144AA0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_1_::dtor$1 @ 0x180145138 (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_a98686c6822a27dc469140eca87238a5_::operator() @ 0x180141FB0 (_lambda_a98686c6822a27dc469140eca87238a5_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_a98686c6822a27dc469140eca87238a5___::_ScopeExitFn__lambda_a98686c6822a27dc469140eca87238a5___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_a98686c6822a27dc469140eca87238a5_::operator()();
  }
  return result;
}
