/*
 * XREFs of sub_180328510 @ 0x180328510
 * Callers:
 *     sub_1803266F0 @ 0x1803266F0 (sub_1803266F0.c)
 *     sub_180327220 @ 0x180327220 (sub_180327220.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_180328510(__int64 a1, char a2)
{
  signed int v2; // edi
  const WCHAR *v4; // rsi
  DWORD FileAttributesW; // eax

  v2 = 0;
  if ( !*(_BYTE *)(a1 + 98) )
  {
    v4 = (const WCHAR *)(a1 + 100);
    if ( CommitUrlCacheEntryW(
           *(LPCWSTR *)(a1 + 48),
           (LPCWSTR)(a1 + 100),
           0LL,
           *(FILETIME *)(a1 + 72),
           4u,
           0LL,
           0,
           0LL,
           0LL)
      || (v2 = sub_180036360(), v2 >= 0) )
    {
      if ( a2 )
      {
        FileAttributesW = GetFileAttributesW(v4);
        if ( FileAttributesW != -1 && (FileAttributesW & 1) == 0 )
          SetFileAttributesW(v4, FileAttributesW | 1);
      }
    }
  }
  return (unsigned int)v2;
}
