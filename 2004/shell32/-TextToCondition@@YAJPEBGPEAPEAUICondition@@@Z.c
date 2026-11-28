/*
 * XREFs of ?TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z @ 0x180213744
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800F7168 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     SHCreateFilterFromFullText @ 0x18021A910 (SHCreateFilterFromFullText.c)
 *     TextToFilterEx @ 0x180511324 (TextToFilterEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TextToCondition(const unsigned __int16 *a1, struct ICondition **a2)
{
  unsigned __int16 KeyboardLayout; // ax

  KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
  return TextWithLocaleToCondition(a1, KeyboardLayout, a2);
}
