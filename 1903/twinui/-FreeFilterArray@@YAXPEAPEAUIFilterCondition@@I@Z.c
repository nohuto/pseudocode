/*
 * XREFs of ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x180167A7C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_f7c09b1dd9dfe1b2a342fdcddbcea6ea___::_ScopeExitFn__lambda_f7c09b1dd9dfe1b2a342fdcddbcea6ea___ @ 0x180166C34 (wil--details--ScopeExitFn__lambda_f7c09b1dd9dfe1b2a342fdcddbcea6ea___--_ScopeExitFn__lambda_f7c0.c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x180167B48 (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x1801696B4 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FreeFilterArray(IFilterCondition **rgpfc, unsigned int cItems)
{
  IFilterCondition **v3; // rbx
  __int64 v4; // rsi
  IFilterCondition *v5; // rcx

  if ( rgpfc )
  {
    if ( cItems )
    {
      v3 = rgpfc;
      v4 = cItems;
      do
      {
        v5 = *v3;
        *v3 = 0LL;
        if ( v5 )
          v5->Release(v5);
        ++v3;
        --v4;
      }
      while ( v4 );
    }
    CoTaskMemFree(rgpfc);
  }
}
