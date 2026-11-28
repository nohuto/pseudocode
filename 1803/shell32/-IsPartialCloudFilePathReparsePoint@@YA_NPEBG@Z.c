/*
 * XREFs of ?IsPartialCloudFilePathReparsePoint@@YA_NPEBG@Z @ 0x1803E8640
 * Callers:
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1803E87BC (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

bool __fastcall IsPartialCloudFilePathReparsePoint(const unsigned __int16 *a1)
{
  char *FirstFileW; // rbx
  bool v2; // di
  _WIN32_FIND_DATAW FindFileData; // [rsp+20h] [rbp-268h] BYREF

  FirstFileW = (char *)FindFirstFileW(a1, &FindFileData);
  v2 = (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL
    && (FindFileData.dwFileAttributes & 0x400) != 0
    && (CfGetPlaceholderStateFromFindData(&FindFileData) & 0x10) != 0;
  if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    FindClose(FirstFileW);
  return v2;
}
