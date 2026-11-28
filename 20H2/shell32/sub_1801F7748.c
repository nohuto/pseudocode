/*
 * XREFs of sub_1801F7748 @ 0x1801F7748
 * Callers:
 *     sub_1801FB600 @ 0x1801FB600 (sub_1801FB600.c)
 *     sub_1801FB8A0 @ 0x1801FB8A0 (sub_1801FB8A0.c)
 *     sub_1801FBF64 @ 0x1801FBF64 (sub_1801FBF64.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1801F7748(__int64 a1, HMENU a2, __int64 a3, int a4)
{
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  do
  {
    memset(&mii, 0, sizeof(mii));
    mii.wID = -1;
    mii.cbSize = 80;
    mii.fMask = 18;
    if ( !GetMenuItemInfoW(a2, 0, 1024, &mii) )
      break;
  }
  while ( mii.wID != a4 && DeleteMenu(a2, 0, 0x400u) );
  return 0LL;
}
