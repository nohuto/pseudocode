/*
 * XREFs of sub_180353178 @ 0x180353178
 * Callers:
 *     sub_1800466D0 @ 0x1800466D0 (sub_1800466D0.c)
 *     sub_1800FA404 @ 0x1800FA404 (sub_1800FA404.c)
 *     sub_18039D1BC @ 0x18039D1BC (sub_18039D1BC.c)
 *     sub_1804545D0 @ 0x1804545D0 (sub_1804545D0.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_1800FB39C @ 0x1800FB39C (sub_1800FB39C.c)
 *     sub_1800FB4C8 @ 0x1800FB4C8 (sub_1800FB4C8.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180354334 @ 0x180354334 (sub_180354334.c)
 */

__int64 __fastcall sub_180353178(LPCWSTR pszPath)
{
  int v2; // ebx
  LPVOID v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned int DriveNumberW; // eax

  v2 = -2147024882;
  v3 = sub_1801119B0(0x258uLL);
  if ( v3 )
    v4 = sub_1800FB4C8((__int64)v3);
  else
    v4 = 0LL;
  if ( v4 )
  {
    v2 = sub_180354334(v4, pszPath);
    if ( v2 >= 0 )
    {
      v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
      DriveNumberW = PathGetDriveNumberW(pszPath);
      sub_1800FB39C(v6 + 264, DriveNumberW, v4);
      v2 = 0;
    }
    sub_180045DDC(v4);
  }
  return (unsigned int)v2;
}
