/*
 * XREFs of ?Release@CSendToMenu@@UEAAKXZ @ 0x1800086F0
 * Callers:
 *     CSendToMenu_CreateInstance @ 0x180008660 (CSendToMenu_CreateInstance.c)
 *     ?Release@CSendToMenu@@WBA@EAAKXZ @ 0x1801235C0 (-Release@CSendToMenu@@WBA@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WBI@EAAKXZ @ 0x1801235D0 (-Release@CSendToMenu@@WBI@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WCA@EAAKXZ @ 0x1801235E0 (-Release@CSendToMenu@@WCA@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WCI@EAAKXZ @ 0x1801235F0 (-Release@CSendToMenu@@WCI@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WDA@EAAKXZ @ 0x180123600 (-Release@CSendToMenu@@WDA@EAAKXZ.c)
 *     ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z @ 0x180490534 (-CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICT.c)
 *     ?ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ @ 0x180490938 (-ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ.c)
 * Callees:
 *     ??_ECSendToMenu@@EEAAPEAXI@Z @ 0x180008730 (--_ECSendToMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CSendToMenu::Release(CSendToMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CSendToMenu::`vector deleting destructor'(this, 1u);
  return v1;
}
