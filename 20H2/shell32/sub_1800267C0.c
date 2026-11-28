/*
 * XREFs of sub_1800267C0 @ 0x1800267C0
 * Callers:
 *     sub_1804B8ED8 @ 0x1804B8ED8 (sub_1804B8ED8.c)
 * Callees:
 *     sub_1800269C8 @ 0x1800269C8 (sub_1800269C8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1800267C0(__int64 a1, HMENU a2, UINT a3, int a4, __int64 a5, int a6)
{
  HMENU PopupMenu; // rax
  HINSTANCE v11; // rcx
  HMENU v12; // rcx
  int v13; // eax
  MENUITEMINFOW mi; // [rsp+20h] [rbp-E0h] BYREF
  MENUINFO v16; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[80]; // [rsp+A0h] [rbp-60h] BYREF

  if ( (a6 & 0x803) != 0 || (unsigned int)SHCORE_190(&unk_180601940) )
    return 0LL;
  *(_DWORD *)(a1 + 72) = a6;
  PopupMenu = CreatePopupMenu();
  *(_QWORD *)(a1 + 64) = PopupMenu;
  if ( PopupMenu )
  {
    v16.cbSize = 40;
    memset(&v16.cyMax, 0, 28);
    v16.fMask = 16;
    v16.dwStyle = 0x4000000;
    SetMenuInfo(PopupMenu, &v16);
    v11 = hInstance;
    *(_DWORD *)(a1 + 76) = a4;
    LoadStringW(v11, 0x7668u, Buffer, 80);
    mi.cbSize = 80;
    memset(&mi.fMask, 0, 0x4CuLL);
    v12 = *(HMENU *)(a1 + 64);
    mi.fType = 0;
    mi.dwTypeData = (LPWSTR)&pszStart;
    mi.wID = *(_DWORD *)(a1 + 76);
    mi.fMask = 18;
    mi.fState = 3;
    if ( InsertMenuItemW(v12, 0, 1, &mi) )
    {
      if ( a2 )
      {
        mi.fType = 0;
        mi.fState = 0;
        mi.dwTypeData = Buffer;
        v13 = *(_DWORD *)(a1 + 76);
        mi.fMask = 23;
        mi.wID = v13 + 47;
        mi.hSubMenu = *(HMENU *)(a1 + 64);
        if ( InsertMenuItemW(a2, a3, 1, &mi) )
        {
          if ( !SHRegGetBoolUSValueW(
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                  L"DelaySendToMenuBuild",
                  1,
                  0)
            && (a6 & 0x1000) == 0 )
          {
            sub_1800269C8(a1 - 16);
            *(_DWORD *)(a1 + 52) = 1;
          }
        }
      }
    }
  }
  return 48LL;
}
