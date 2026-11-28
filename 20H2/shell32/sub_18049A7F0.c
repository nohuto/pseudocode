/*
 * XREFs of sub_18049A7F0 @ 0x18049A7F0
 * Callers:
 *     sub_180498EB0 @ 0x180498EB0 (sub_180498EB0.c)
 *     sub_180498F70 @ 0x180498F70 (sub_180498F70.c)
 *     sub_18049A130 @ 0x18049A130 (sub_18049A130.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180499D10 @ 0x180499D10 (sub_180499D10.c)
 */

signed int __fastcall sub_18049A7F0(__int64 a1, const WCHAR *a2)
{
  signed int result; // eax
  WCHAR FileName[264]; // [rsp+20h] [rbp-228h] BYREF

  result = sub_180499D10(a1, a2, FileName);
  if ( result >= 0 )
  {
    if ( DeleteFileW(FileName) )
      return 0;
    else
      return sub_180036360();
  }
  return result;
}
