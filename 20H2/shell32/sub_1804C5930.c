/*
 * XREFs of sub_1804C5930 @ 0x1804C5930
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D9F4 @ 0x18001D9F4 (sub_18001D9F4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1804C3244 @ 0x1804C3244 (sub_1804C3244.c)
 */

__int64 __fastcall sub_1804C5930(__int64 a1, HMENU a2, UINT a3, UINT a4, __int64 a5, int a6)
{
  HMENU PopupMenu; // rax
  HMENU v12; // rcx
  HMENU v13; // rax
  MENUITEMINFOW mi; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[80]; // [rsp+70h] [rbp-90h] BYREF

  if ( (a6 & 3) != 0 || sub_18001D9F4(*(const ITEMIDLIST **)(a1 + 48)) )
    return 0LL;
  *(_DWORD *)(a1 + 96) = a6;
  sub_1804C3244(a1 - 24, 0);
  *(_DWORD *)(a1 + 40) = a4;
  GetCursorPos((LPPOINT)(a1 + 56));
  PopupMenu = CreatePopupMenu();
  *(_QWORD *)(a1 + 32) = PopupMenu;
  if ( !PopupMenu )
    return 2147500037LL;
  LoadStringW(hInstance, 0x766Bu, Buffer, 80);
  mi.cbSize = 80;
  memset(&mi.fMask, 0, 0x4CuLL);
  v12 = *(HMENU *)(a1 + 32);
  mi.fType = 0;
  mi.wID = a4 + 3;
  mi.fMask = 18;
  mi.dwTypeData = Buffer;
  InsertMenuItemW(v12, 0, 1, &mi);
  memset(&mi, 0, sizeof(mi));
  v13 = *(HMENU *)(a1 + 32);
  mi.fType = 0;
  mi.dwItemData = 0LL;
  mi.hSubMenu = v13;
  mi.cbSize = 80;
  mi.dwTypeData = Buffer;
  mi.fMask = 54;
  mi.wID = a4;
  InsertMenuItemW(a2, a3, 1, &mi);
  return 64LL;
}
