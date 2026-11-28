/*
 * XREFs of ?_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x180490984
 * Callers:
 *     ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z @ 0x18048EFA8 (-CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICT.c)
 * Callees:
 *     ?Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18048F2B0 (-Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?QueryContextMenu@CSendToMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18048F4E0 (-QueryContextMenu@CSendToMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_InitMenuPopup@CSendToMenu@@AEAAJXZ @ 0x18049073C (-_InitMenuPopup@CSendToMenu@@AEAAJXZ.c)
 */

__int64 __fastcall CSendToMenu::_InitializeWrappedMenu(
        CSendToMenu *this,
        IUnknown *punk,
        struct IDataObject *a3,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a4)
{
  char v4; // di
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // r8

  v4 = a4;
  result = CSendToMenu::Initialize((CSendToMenu *)((char *)this + 24), 0LL, a3, 0LL);
  if ( (int)result >= 0 )
  {
    *((_BYTE *)this + 480) = (v4 & 0x10) != 0;
    result = CSendToMenu::QueryContextMenu((CSendToMenu *)((char *)this + 16), 0LL, 0, 0, 0, 0x1000u);
    if ( (int)result >= 0 )
    {
      IUnknown_Set((IUnknown **)this + 1, punk);
      return CSendToMenu::_InitMenuPopup(this, v8, v9);
    }
  }
  return result;
}
