/*
 * XREFs of wil::details::ScopeExitFn__lambda_63be582caf8823017288777ceda290ba___::_ScopeExitFn__lambda_63be582caf8823017288777ceda290ba___ @ 0x180011EC0
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_1_::dtor$9 @ 0x180012CD9 (_Microsoft--Diagnostics--EscalationWorkItem--CopyDiagnosticDirectory_--_1_--dtor$9.c)
 * Callees:
 *     _lambda_63be582caf8823017288777ceda290ba_::operator() @ 0x180011F40 (_lambda_63be582caf8823017288777ceda290ba_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_63be582caf8823017288777ceda290ba___::_ScopeExitFn__lambda_63be582caf8823017288777ceda290ba___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_63be582caf8823017288777ceda290ba_::operator()();
  }
  return result;
}
