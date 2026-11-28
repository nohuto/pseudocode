/*
 * XREFs of ?_IndexToID@CSFToolbar@@IEAAIH@Z @ 0x180515E40
 * Callers:
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x180515768 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z @ 0x180515FD0 (-_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z.c)
 *     ?_RefreshIcons@CSFToolbar@@IEAAXXZ @ 0x18051734C (-_RefreshIcons@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CSFToolbar::_IndexToID(HWND *this, int a2)
{
  LRESULT v2; // rax
  unsigned int v3; // ecx
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF

  v2 = SendMessageW(this[30], 0x417u, a2, (LPARAM)&lParam);
  v3 = -1;
  if ( v2 )
    return HIDWORD(lParam);
  return v3;
}
