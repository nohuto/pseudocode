/*
 * XREFs of sub_1801D9918 @ 0x1801D9918
 * Callers:
 *     sub_1801CA500 @ 0x1801CA500 (sub_1801CA500.c)
 *     sub_1801D5E94 @ 0x1801D5E94 (sub_1801D5E94.c)
 *     sub_180261F90 @ 0x180261F90 (sub_180261F90.c)
 *     sub_180265260 @ 0x180265260 (sub_180265260.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

signed int __fastcall sub_1801D9918(_WORD *a1, unsigned int a2)
{
  signed int result; // eax
  bool v4; // sf
  DWORD v5; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+34h] [rbp-14h] BYREF

  result = -2147024809;
  if ( a2 >= 4 )
  {
    v5 = 4;
    result = SHGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
               L"DriveIndex",
               0LL,
               &v6,
               &v5);
    v4 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v4 = result < 0;
    }
    if ( !v4 )
    {
      api_ms_win_shcore_path_l1_1_0_172(a1, v6);
      return *a1 == 0 ? 0x80004005 : 0;
    }
  }
  return result;
}
