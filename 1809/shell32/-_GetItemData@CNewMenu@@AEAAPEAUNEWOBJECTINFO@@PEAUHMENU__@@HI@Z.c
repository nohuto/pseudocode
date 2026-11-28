/*
 * XREFs of ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x1804A0C98
 * Callers:
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18049AA50 (-GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804A1024 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

struct NEWOBJECTINFO *__fastcall CNewMenu::_GetItemData(CNewMenu *this, HMENU a2, __int64 a3, UINT a4)
{
  BOOL MenuItemInfoW; // eax
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&mii, 0, sizeof(mii));
  mii.cbSize = 80;
  mii.fMask = 33;
  MenuItemInfoW = GetMenuItemInfoW(a2, a4, 0, &mii);
  return (struct NEWOBJECTINFO *)(mii.dwItemData & -(__int64)MenuItemInfoW);
}
