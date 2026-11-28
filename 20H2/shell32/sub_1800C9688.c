/*
 * XREFs of sub_1800C9688 @ 0x1800C9688
 * Callers:
 *     sub_1800C88F8 @ 0x1800C88F8 (sub_1800C88F8.c)
 *     sub_180291B2C @ 0x180291B2C (sub_180291B2C.c)
 *     sub_180526D30 @ 0x180526D30 (sub_180526D30.c)
 *     sub_180527274 @ 0x180527274 (sub_180527274.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800AD5F8 @ 0x1800AD5F8 (sub_1800AD5F8.c)
 *     sub_1800C97AC @ 0x1800C97AC (sub_1800C97AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C9688(__int64 a1)
{
  int v2; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[4]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v7[260]; // [rsp+48h] [rbp-B8h] BYREF

  if ( GetWindowsDirectoryW(Buffer, 0x104u) - 1 > 0x103 )
  {
    return (unsigned int)-2147024774;
  }
  else
  {
    Buffer[3] = 42;
    v2 = sub_180055790(v7, 256LL, a1);
    if ( v2 >= 0 )
    {
      pbc = 0LL;
      sub_18001DEC0((__int64 *)&pbc);
      v2 = sub_1800AD5F8(0LL, 0LL, &pbc);
      if ( v2 >= 0 )
      {
        v2 = sub_1800C97AC(pbc);
        if ( v2 >= 0 )
        {
          v2 = SHParseDisplayName(Buffer, pbc, &ppidl, 0, 0LL);
          if ( v2 >= 0 )
          {
            SHChangeNotify(0x8000000, 0, ppidl, 0LL);
            CoTaskMemFree(ppidl);
          }
        }
      }
      sub_18001DEC0((__int64 *)&pbc);
    }
  }
  return (unsigned int)v2;
}
