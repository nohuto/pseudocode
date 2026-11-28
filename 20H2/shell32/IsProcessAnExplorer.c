/*
 * XREFs of IsProcessAnExplorer @ 0x1800B3920
 * Callers:
 *     sub_180006450 @ 0x180006450 (sub_180006450.c)
 *     sub_18008DB20 @ 0x18008DB20 (sub_18008DB20.c)
 *     sub_1800B3890 @ 0x1800B3890 (sub_1800B3890.c)
 *     sub_18030BF78 @ 0x18030BF78 (sub_18030BF78.c)
 *     sub_180318410 @ 0x180318410 (sub_180318410.c)
 *     sub_1803AD520 @ 0x1803AD520 (sub_1803AD520.c)
 * Callees:
 *     sub_1800B39B0 @ 0x1800B39B0 (sub_1800B39B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_BOOL8 IsProcessAnExplorer()
{
  int v0; // ecx
  _BOOL8 result; // rax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  v0 = dword_1806D68F0;
  if ( !dword_1806D68F0 )
  {
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) && (unsigned __int8)sub_1800B39B0(Filename) )
    {
      result = 1LL;
      dword_1806D68F0 = 1;
      return result;
    }
    v0 = 2;
    dword_1806D68F0 = 2;
  }
  return v0 == 1;
}
