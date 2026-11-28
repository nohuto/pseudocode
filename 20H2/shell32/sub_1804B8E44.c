/*
 * XREFs of sub_1804B8E44 @ 0x1804B8E44
 * Callers:
 *     sub_1804B81F0 @ 0x1804B81F0 (sub_1804B81F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

ULONG_PTR __fastcall sub_1804B8E44(__int64 a1, UINT a2)
{
  HMENU v4; // rcx
  __int64 v5; // rbx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  mii.cbSize = 80;
  memset(&mii.fMask, 0, 0x4CuLL);
  v4 = *(HMENU *)(a1 + 80);
  v5 = 0LL;
  mii.fMask = 32;
  if ( v4 && GetMenuItemInfoW(v4, a2, 1, &mii) )
    return mii.dwItemData;
  return v5;
}
