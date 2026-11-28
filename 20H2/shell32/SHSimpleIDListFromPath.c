/*
 * XREFs of SHSimpleIDListFromPath @ 0x18021CB30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BABF0 @ 0x1800BABF0 (sub_1800BABF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LPITEMIDLIST __stdcall SHSimpleIDListFromPath(PCWSTR pszPath)
{
  __int64 v1; // r8
  LPITEMIDLIST v3; // [rsp+20h] [rbp-18h] BYREF

  sub_1800BABF0(pszPath, 0LL, v1, &v3);
  return v3;
}
