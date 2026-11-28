/*
 * XREFs of ?Release@CSendToMenu@@UEAAKXZ @ 0x18041F480
 * Callers:
 *     ?Release@CSendToMenu@@WBA@EAAKXZ @ 0x1800F7830 (-Release@CSendToMenu@@WBA@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WBI@EAAKXZ @ 0x1800F7840 (-Release@CSendToMenu@@WBI@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WCA@EAAKXZ @ 0x1800F7850 (-Release@CSendToMenu@@WCA@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WCI@EAAKXZ @ 0x1800F7860 (-Release@CSendToMenu@@WCI@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WDA@EAAKXZ @ 0x1800F7870 (-Release@CSendToMenu@@WDA@EAAKXZ.c)
 *     ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z @ 0x18041ED20 (-CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICT.c)
 *     ?ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ @ 0x18041F4A8 (-ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ.c)
 *     CSendToMenu_CreateInstance @ 0x180420900 (CSendToMenu_CreateInstance.c)
 * Callees:
 *     ??_ECSendToMenu@@EEAAPEAXI@Z @ 0x18041ECF0 (--_ECSendToMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CSendToMenu::Release(CSendToMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CSendToMenu::`vector deleting destructor'(this, 1);
  return v1;
}
