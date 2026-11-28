/*
 * XREFs of sub_180231680 @ 0x180231680
 * Callers:
 *     sub_180232124 @ 0x180232124 (sub_180232124.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801E5AAC @ 0x1801E5AAC (sub_1801E5AAC.c)
 */

__int64 __fastcall sub_180231680(__int64 a1, HMENU a2, int a3, int a4, UINT item, _WORD *a6)
{
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-88h] BYREF

  mii.cbSize = 80;
  *a6 = 0;
  memset(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 18;
  if ( !GetMenuItemInfoW(a2, item, 1, &mii) || (int)mii.wID < a3 || (int)mii.wID >= a4 )
    return 2147500037LL;
  if ( (mii.fType & 0x800) != 0 )
    return 1LL;
  return sub_1801E5AAC((__int64 *)((a1 + 16) & -(__int64)(a1 != 0)), mii.wID - a3, a6, 64);
}
