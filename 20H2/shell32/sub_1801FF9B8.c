/*
 * XREFs of sub_1801FF9B8 @ 0x1801FF9B8
 * Callers:
 *     sub_1801FEC88 @ 0x1801FEC88 (sub_1801FEC88.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

int __fastcall sub_1801FF9B8(HMENU hMenu)
{
  int result; // eax
  UINT v3; // ebx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  result = GetMenuItemCount(hMenu);
  v3 = result;
  while ( (--v3 & 0x80000000) == 0 )
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 2;
    result = GetMenuItemInfoW(hMenu, v3, 1, &mii);
    if ( result )
    {
      result = mii.wID - 30464;
      if ( mii.wID - 30464 <= 0x200 )
        result = DeleteMenu(hMenu, v3, 0x400u);
    }
  }
  return result;
}
