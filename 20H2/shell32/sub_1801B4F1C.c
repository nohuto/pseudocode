/*
 * XREFs of sub_1801B4F1C @ 0x1801B4F1C
 * Callers:
 *     sub_180444FEC @ 0x180444FEC (sub_180444FEC.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 */

__int64 __fastcall sub_1801B4F1C(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  HANDLE FileW; // rdi

  v2 = 0;
  FileW = CreateFileW(a2, 0xC0000000, 3u, 0LL, 2u, 0, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    if ( !(unsigned int)SHCORE_284() )
      SHChangeNotify(2, 5u, a2, 0LL);
    CloseHandle(FileW);
    return 1;
  }
  return v2;
}
