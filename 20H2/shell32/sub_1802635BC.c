/*
 * XREFs of sub_1802635BC @ 0x1802635BC
 * Callers:
 *     sub_18026227C @ 0x18026227C (sub_18026227C.c)
 * Callees:
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1802635BC(HMENU hmenu, UINT item, LPWSTR *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-78h] BYREF

  *a3 = 0LL;
  v6 = -2147467259;
  memset(&mii, 0, sizeof(mii));
  mii.cbSize = 80;
  mii.fMask = 64;
  if ( GetMenuItemInfoW(hmenu, item, 0, &mii) )
  {
    v6 = sub_1800A6EE0(v7, 1u, ++mii.cch, &mii.dwTypeData);
    if ( v6 >= 0 )
    {
      if ( GetMenuItemInfoW(hmenu, item, 0, &mii) )
      {
        *a3 = mii.dwTypeData;
      }
      else
      {
        v6 = -2147467259;
        CoTaskMemFree(mii.dwTypeData);
      }
    }
  }
  return (unsigned int)v6;
}
