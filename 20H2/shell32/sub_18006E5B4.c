/*
 * XREFs of sub_18006E5B4 @ 0x18006E5B4
 * Callers:
 *     sub_18006E394 @ 0x18006E394 (sub_18006E394.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool __fastcall sub_18006E5B4(const WCHAR *a1)
{
  char *FirstFileW; // rbx
  bool v2; // di
  _WIN32_FIND_DATAW FindFileData; // [rsp+20h] [rbp-268h] BYREF

  FirstFileW = (char *)FindFirstFileW(a1, &FindFileData);
  v2 = (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL
    && (FindFileData.dwFileAttributes & 0x400) != 0
    && (CfGetPlaceholderStateFromFindData(&FindFileData) & 1) == 0;
  if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    FindClose(FirstFileW);
  return v2;
}
