/*
 * XREFs of sub_1804BD08C @ 0x1804BD08C
 * Callers:
 *     sub_1804B9B84 @ 0x1804B9B84 (sub_1804B9B84.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 sub_1804BD08C()
{
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  memset(pszPath, 0, 0x208uLL);
  SHGetSpecialFolderPathW_0(0LL, pszPath, 2, 1);
  return 1LL;
}
