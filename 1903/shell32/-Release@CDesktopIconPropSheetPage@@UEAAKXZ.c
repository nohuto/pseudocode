/*
 * XREFs of ?Release@CDesktopIconPropSheetPage@@UEAAKXZ @ 0x1804B2960
 * Callers:
 *     ?_DestroyIconDialog@CBackPropSheetPage@@AEAAJXZ @ 0x1804C2500 (-_DestroyIconDialog@CBackPropSheetPage@@AEAAJXZ.c)
 * Callees:
 *     ??_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z @ 0x1804AC550 (--_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CDesktopIconPropSheetPage::Release(CDesktopIconPropSheetPage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1344);
  if ( !v1 && this )
    CDesktopIconPropSheetPage::`vector deleting destructor'(this, 1);
  return v1;
}
