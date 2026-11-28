/*
 * XREFs of ?QueryContextMenu@CSendToMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18000A380
 * Callers:
 *     ?_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x1804B84F8 (-_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_R.c)
 * Callees:
 *     ?_InitMenuPopup@CSendToMenu@@AEAAJXZ @ 0x18000A588 (-_InitMenuPopup@CSendToMenu@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

__int64 __fastcall CSendToMenu::QueryContextMenu(
        CSendToMenu *this,
        HMENU a2,
        UINT a3,
        int a4,
        unsigned int a5,
        unsigned int a6)
{
  HMENU PopupMenu; // rax
  HINSTANCE v11; // rcx
  HMENU v12; // rcx
  int v13; // eax
  MENUITEMINFOW mi; // [rsp+20h] [rbp-E0h] BYREF
  MENUINFO v16; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[80]; // [rsp+A0h] [rbp-60h] BYREF

  if ( (a6 & 0x803) != 0 || (unsigned int)SHWindowsPolicy(&POLID_NoSendToMenu) )
    return 0LL;
  *((_DWORD *)this + 18) = a6;
  PopupMenu = CreatePopupMenu();
  *((_QWORD *)this + 8) = PopupMenu;
  if ( PopupMenu )
  {
    v16.cbSize = 40;
    memset(&v16.cyMax, 0, 28);
    v16.fMask = 16;
    v16.dwStyle = 0x4000000;
    SetMenuInfo(PopupMenu, &v16);
    v11 = g_hinst;
    *((_DWORD *)this + 19) = a4;
    LoadStringW(v11, 0x7668u, Buffer, 80);
    mi.cbSize = 80;
    memset_0(&mi.fMask, 0, 0x4CuLL);
    v12 = (HMENU)*((_QWORD *)this + 8);
    mi.fType = 0;
    mi.dwTypeData = (LPWSTR)&pszStart;
    mi.wID = *((_DWORD *)this + 19);
    mi.fMask = 18;
    mi.fState = 3;
    if ( InsertMenuItemW(v12, 0, 1, &mi) )
    {
      if ( a2 )
      {
        mi.fType = 0;
        mi.fState = 0;
        mi.dwTypeData = Buffer;
        v13 = *((_DWORD *)this + 19);
        mi.fMask = 23;
        mi.wID = v13 + 47;
        mi.hSubMenu = (HMENU)*((_QWORD *)this + 8);
        if ( InsertMenuItemW(a2, a3, 1, &mi) )
        {
          if ( !SHRegGetBoolUSValueW(
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                  L"DelaySendToMenuBuild",
                  1,
                  0)
            && (a6 & 0x1000) == 0 )
          {
            CSendToMenu::_InitMenuPopup((CSendToMenu *)((char *)this - 16));
            *((_DWORD *)this + 13) = 1;
          }
        }
      }
    }
  }
  return 48LL;
}
