/*
 * XREFs of sub_1801B571C @ 0x1801B571C
 * Callers:
 *     sub_1801B5F80 @ 0x1801B5F80 (sub_1801B5F80.c)
 * Callees:
 *     sub_18002B728 @ 0x18002B728 (sub_18002B728.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

int __fastcall sub_1801B571C(LPWSTR pszBuf)
{
  int result; // eax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  memset(Filename, 0, 0x208uLL);
  GetModuleFileNameW(hInstance, Filename, 0x104u);
  result = PathUnExpandEnvStringsW(Filename, pszBuf, 0x104u);
  if ( !result )
    return sub_18002B728(pszBuf, 260LL, (__int64)Filename);
  return result;
}
