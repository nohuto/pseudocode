/*
 * XREFs of sub_1802748EC @ 0x1802748EC
 * Callers:
 *     sub_180277930 @ 0x180277930 (sub_180277930.c)
 *     sub_180435408 @ 0x180435408 (sub_180435408.c)
 *     sub_180472888 @ 0x180472888 (sub_180472888.c)
 *     sub_180475DE4 @ 0x180475DE4 (sub_180475DE4.c)
 *     sub_1804760D4 @ 0x1804760D4 (sub_1804760D4.c)
 * Callees:
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802748EC(const ITEMIDLIST *a1, const ITEMIDLIST *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  char v6; // al
  WCHAR String1[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp-228h] BYREF

  v5 = 0;
  if ( SHGetPathFromIDListEx(a1, pszPath, 0x104u, 16777218) && SHGetPathFromIDListEx(a2, String1, 0x104u, 16777218) )
  {
    v6 = SHELL32_850(pszPath, String1);
    if ( (v6 & 4) != 0 )
    {
      return a3;
    }
    else if ( (v6 & 8) != 0 )
    {
      LOBYTE(v5) = a3 == 0;
    }
  }
  return v5;
}
