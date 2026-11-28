/*
 * XREFs of ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x180167A4C
 * Callers:
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x180167B48 (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x180318C20 (-Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     DPA_Create @ 0x1800489A0 (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create(
        CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition> > *this,
        int cItemGrow)
{
  _DPA *v3; // rax

  v3 = g_pfn_DPA_Create(cItemGrow);
  this->m_hdpa = v3;
  return v3 != 0LL;
}
