/*
 * XREFs of sub_1803C5FB4 @ 0x1803C5FB4
 * Callers:
 *     sub_1803C6040 @ 0x1803C6040 (sub_1803C6040.c)
 *     sub_1803C6110 @ 0x1803C6110 (sub_1803C6110.c)
 *     sub_1803C6350 @ 0x1803C6350 (sub_1803C6350.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

ULONG_PTR __fastcall sub_1803C5FB4(__int64 a1, HMENU a2, UINT a3)
{
  BOOL MenuItemInfoW; // eax
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  memset(&mii, 0, sizeof(mii));
  mii.cbSize = 80;
  mii.fMask = 32;
  MenuItemInfoW = GetMenuItemInfoW(a2, a3, 0, &mii);
  return mii.dwItemData & -(__int64)MenuItemInfoW;
}
