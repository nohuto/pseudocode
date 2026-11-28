/*
 * XREFs of ?Release@CDesktopIconPropSheetPage@@UEAAKXZ @ 0x18043CC60
 * Callers:
 *     ?_DestroyIconDialog@CBackPropSheetPage@@AEAAJXZ @ 0x18044D5C8 (-_DestroyIconDialog@CBackPropSheetPage@@AEAAJXZ.c)
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x180156A60 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CDesktopIconPropSheetPage::Release(CDesktopIconPropSheetPage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1344);
  if ( !v1 && this )
    CToggleRecyclePromptCommand::`vector deleting destructor'((CNavigationSite **)this, 1);
  return v1;
}
