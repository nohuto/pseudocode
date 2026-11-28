/*
 * XREFs of sub_1803850D0 @ 0x1803850D0
 * Callers:
 *     sub_18037780C @ 0x18037780C (sub_18037780C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803850D0(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  LPCWSTR *v3; // rdi
  const WCHAR *FileNameW; // rsi

  v2 = 0;
  v3 = (LPCWSTR *)off_1805D6350;
  FileNameW = PathFindFileNameW(a2);
  while ( StrCmpICW(*v3, FileNameW) )
  {
    ++v2;
    ++v3;
    if ( v2 >= 0xE )
      return 0LL;
  }
  return 1LL;
}
