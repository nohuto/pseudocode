/*
 * XREFs of SHCloneSpecialIDList @ 0x1800C5810
 * Callers:
 *     sub_18004E8B0 @ 0x18004E8B0 (sub_18004E8B0.c)
 *     sub_18004F080 @ 0x18004F080 (sub_18004F080.c)
 *     SHELL32_213 @ 0x1801DB4E0 (SHELL32_213.c)
 *     sub_18021A6CC @ 0x18021A6CC (sub_18021A6CC.c)
 *     sub_18025899C @ 0x18025899C (sub_18025899C.c)
 *     sub_180288FF4 @ 0x180288FF4 (sub_180288FF4.c)
 *     sub_18035C600 @ 0x18035C600 (sub_18035C600.c)
 *     sub_1804B9AD0 @ 0x1804B9AD0 (sub_1804B9AD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LPITEMIDLIST __stdcall SHCloneSpecialIDList(HWND hwnd, int csidl, BOOL fCreate)
{
  ITEMIDLIST *v4; // rbx
  int v5; // edx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v5 = csidl | 0x8000;
  if ( !fCreate )
    v5 = csidl;
  if ( !SHGetSpecialFolderLocation_0(hwnd, v5, &ppidl) )
    return ppidl;
  return v4;
}
