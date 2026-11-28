/*
 * XREFs of sub_18022F454 @ 0x18022F454
 * Callers:
 *     sub_180024540 @ 0x180024540 (sub_180024540.c)
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 *     sub_18023176C @ 0x18023176C (sub_18023176C.c)
 *     sub_1802611E0 @ 0x1802611E0 (sub_1802611E0.c)
 *     sub_1803BAF4C @ 0x1803BAF4C (sub_1803BAF4C.c)
 *     sub_180513B30 @ 0x180513B30 (sub_180513B30.c)
 *     sub_180513C50 @ 0x180513C50 (sub_180513C50.c)
 *     sub_180513E00 @ 0x180513E00 (sub_180513E00.c)
 *     sub_18052E15C @ 0x18052E15C (sub_18052E15C.c)
 *     sub_18054E020 @ 0x18054E020 (sub_18054E020.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801E5AAC @ 0x1801E5AAC (sub_1801E5AAC.c)
 */

__int64 __fastcall sub_18022F454(HMENU hmenu, __int64 *a2, unsigned int a3, const WCHAR *a4)
{
  int MenuItemCount; // edi
  UINT i; // ebx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszStr1[40]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v13[80]; // [rsp+C0h] [rbp-40h] BYREF

  MenuItemCount = GetMenuItemCount(hmenu);
  for ( i = 0; (int)i < MenuItemCount; ++i )
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 18;
    if ( GetMenuItemInfoW(hmenu, i, 1024, &mii) )
    {
      if ( (mii.fType & 0x800) == 0 && (mii.wID & 0xFFFF0000) == 0 && mii.wID >= a3 )
      {
        pszStr1[0] = 0;
        mii.dwTypeData = pszStr1;
        mii.cbSize = 80;
        mii.fMask = 64;
        mii.cch = 40;
        if ( (!GetMenuItemInfoW(hmenu, i, 1024, &mii) || StrCmpICW(pszStr1, L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}"))
          && (int)sub_1801E5AAC(a2, mii.wID - a3, v13, 80) >= 0
          && !StrCmpICW(v13, a4) )
        {
          break;
        }
      }
    }
  }
  if ( i == MenuItemCount )
    return (UINT)-1;
  return i;
}
