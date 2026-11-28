/*
 * XREFs of sub_1804C91E4 @ 0x1804C91E4
 * Callers:
 *     sub_1804C4360 @ 0x1804C4360 (sub_1804C4360.c)
 *     sub_1804C9578 @ 0x1804C9578 (sub_1804C9578.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

ULONG_PTR __fastcall sub_1804C91E4(__int64 a1, HMENU a2, __int64 a3, UINT a4)
{
  BOOL MenuItemInfoW; // eax
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  memset(&mii, 0, sizeof(mii));
  mii.cbSize = 80;
  mii.fMask = 33;
  MenuItemInfoW = GetMenuItemInfoW(a2, a4, 0, &mii);
  return mii.dwItemData & -(__int64)MenuItemInfoW;
}
