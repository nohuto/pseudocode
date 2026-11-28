/*
 * XREFs of wil::details::ScopeExitFn__lambda_f7c09b1dd9dfe1b2a342fdcddbcea6ea___::_ScopeExitFn__lambda_f7c09b1dd9dfe1b2a342fdcddbcea6ea___ @ 0x18014B8A4
 * Callers:
 *     _LaunchExecuteCommandBase::GetAutoListInitOnNonSearchFolderAndView_::_1_::dtor$2 @ 0x18014C2E3 (_LaunchExecuteCommandBase--GetAutoListInitOnNonSearchFolderAndView_--_1_--dtor$2.c)
 * Callees:
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x18014BE0C (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_f7c09b1dd9dfe1b2a342fdcddbcea6ea___::_ScopeExitFn__lambda_f7c09b1dd9dfe1b2a342fdcddbcea6ea___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    FreeFilterArray(**(struct IFilterCondition ****)a1, **(_DWORD **)(a1 + 8));
  }
}
