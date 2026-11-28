/*
 * XREFs of sub_1803A4124 @ 0x1803A4124
 * Callers:
 *     sub_180030BE8 @ 0x180030BE8 (sub_180030BE8.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803A4124(_DWORD *a1, int a2)
{
  int v4; // eax
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v4 = SHCORE_131(44LL);
  if ( a2 )
    a1[9] = v4;
  if ( a1[5] )
  {
    a1[6] = 1;
  }
  else if ( SHGetKnownFolderIDList_0(&stru_180611998, 0, 0LL, &ppidl) >= 0 )
  {
    SHChangeNotify(4096, 0, ppidl, 0LL);
    CoTaskMemFree(ppidl);
  }
  return 0LL;
}
