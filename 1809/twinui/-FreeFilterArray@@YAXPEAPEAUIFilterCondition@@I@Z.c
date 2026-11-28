/*
 * XREFs of ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x18014BE0C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_f7c09b1dd9dfe1b2a342fdcddbcea6ea___::_ScopeExitFn__lambda_f7c09b1dd9dfe1b2a342fdcddbcea6ea___ @ 0x18014B8A4 (wil--details--ScopeExitFn__lambda_f7c09b1dd9dfe1b2a342fdcddbcea6ea___--_ScopeExitFn__lambda_f7c0.c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x18014BED8 (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x18014DB20 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FreeFilterArray(struct IFilterCondition **pv, unsigned int a2)
{
  struct IFilterCondition **v3; // rbx
  __int64 v4; // rsi
  struct IFilterCondition *v5; // rcx

  if ( pv )
  {
    if ( a2 )
    {
      v3 = pv;
      v4 = a2;
      do
      {
        v5 = *v3;
        *v3 = 0LL;
        if ( v5 )
          (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v5 + 16LL))(v5);
        ++v3;
        --v4;
      }
      while ( v4 );
    }
    CoTaskMemFree(pv);
  }
}
