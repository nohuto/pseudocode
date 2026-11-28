/*
 * XREFs of sub_1803C8DA0 @ 0x1803C8DA0
 * Callers:
 *     sub_1803CADF0 @ 0x1803CADF0 (sub_1803CADF0.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     SHGetSetFolderCustomSettings @ 0x1801B3570 (SHGetSetFolderCustomSettings.c)
 */

_BOOL8 __fastcall sub_1803C8DA0(PCWSTR pszPath)
{
  $EC893833BD5056AD53916225206BDC9F pfcs; // [rsp+20h] [rbp-78h] BYREF

  memset(&pfcs, 0, sizeof(pfcs));
  pfcs.dwSize = 104;
  pfcs.pclsid = (CLSID *)&CLSID_FolderShortcut;
  pfcs.dwFlags = 2;
  pfcs.dwMask = 72;
  return SHGetSetFolderCustomSettings(&pfcs, pszPath, 2u) >= 0;
}
