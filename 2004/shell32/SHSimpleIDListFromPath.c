/*
 * XREFs of SHSimpleIDListFromPath @ 0x18021BB80
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AF4C0 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

LPITEMIDLIST __stdcall SHSimpleIDListFromPath(PCWSTR pszPath)
{
  __int64 v1; // r8
  LPITEMIDLIST v3; // [rsp+20h] [rbp-18h] BYREF

  SHSimpleIDListFromFindDataAndFlags(pszPath, 0LL, v1, &v3);
  return v3;
}
