/*
 * XREFs of ?IsNonCloudFilePlaceholderReparsePoint@@YA_NPEBG@Z @ 0x1800C5A70
 * Callers:
 *     ?PathGetVolumeRoot@@YAJPEBGPEAG_K@Z @ 0x1800C5850 (-PathGetVolumeRoot@@YAJPEBGPEAG_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

bool __fastcall IsNonCloudFilePlaceholderReparsePoint(const unsigned __int16 *a1)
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
