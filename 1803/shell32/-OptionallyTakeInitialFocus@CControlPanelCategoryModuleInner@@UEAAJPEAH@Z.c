/*
 * XREFs of ?OptionallyTakeInitialFocus@CControlPanelCategoryModuleInner@@UEAAJPEAH@Z @ 0x1800B6370
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180384C4C (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::OptionallyTakeInitialFocus(
        CControlPanelCategoryModuleInner *this,
        int *a2)
{
  bool v3; // zf
  DirectUI::Element *v6; // rsi

  *a2 = 0;
  v3 = *((_BYTE *)this + 96) == 0;
  *((_BYTE *)this + 168) = 1;
  if ( v3 )
  {
    v6 = (CControlPanelCategoryModuleInner *)((char *)this - 248);
    if ( (int)CControlPanelCategoryModuleInner::_SetFocusToFirstItem((CControlPanelCategoryModuleInner *)((char *)this - 248)) >= 0
      && DirectUI::Element::GetKeyWithin(v6) )
    {
      *((_BYTE *)this + 168) = 0;
      *a2 = 1;
    }
  }
  return 0LL;
}
