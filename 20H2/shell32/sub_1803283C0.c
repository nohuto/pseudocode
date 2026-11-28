/*
 * XREFs of sub_1803283C0 @ 0x1803283C0
 * Callers:
 *     sub_180326910 @ 0x180326910 (sub_180326910.c)
 *     sub_180328100 @ 0x180328100 (sub_180328100.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180328434 @ 0x180328434 (sub_180328434.c)
 */

__int64 __fastcall sub_1803283C0(__int64 a1)
{
  signed int v1; // edi

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 48) )
  {
    v1 = sub_180328434();
    if ( v1 >= 0 && !CreateUrlCacheEntryW(*(LPCWSTR *)(a1 + 48), 0, *(LPCWSTR *)(a1 + 56), (LPWSTR)(a1 + 100), 0) )
    {
      v1 = sub_180036360();
      LocalFree(*(HLOCAL *)(a1 + 48));
      *(_QWORD *)(a1 + 48) = 0LL;
    }
  }
  return (unsigned int)v1;
}
