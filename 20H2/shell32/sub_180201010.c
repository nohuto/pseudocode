/*
 * XREFs of sub_180201010 @ 0x180201010
 * Callers:
 *     sub_1801FB8A0 @ 0x1801FB8A0 (sub_1801FB8A0.c)
 *     sub_1801FBF64 @ 0x1801FBF64 (sub_1801FBF64.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

BOOL __fastcall sub_180201010(__int64 a1, HMENU a2)
{
  UINT v3; // ebx
  UINT v4; // edx
  BOOL result; // eax
  MENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  v3 = 0;
  memset(&mii, 0, sizeof(mii));
  v4 = 0;
  mii.cbSize = 80;
  mii.fMask = 1;
  while ( 1 )
  {
    result = GetMenuItemInfoW(a2, v4, 1024, &mii);
    if ( !result )
      break;
    if ( (mii.fState & 8) != 0 )
    {
      mii.fState &= ~8u;
      SetMenuItemInfoW(a2, v3, 1024, &mii);
    }
    v4 = ++v3;
  }
  return result;
}
