/*
 * XREFs of sub_180348E50 @ 0x180348E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180349490 @ 0x180349490 (sub_180349490.c)
 *     sub_180349910 @ 0x180349910 (sub_180349910.c)
 *     sub_18034B9C8 @ 0x18034B9C8 (sub_18034B9C8.c)
 */

__int64 __fastcall sub_180348E50(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax

  sub_18034B9C8();
  if ( CompareStringOrdinal(L"MSLegacyAudioCDHandler", -1, a2, -1, 1) == 2 )
  {
    v4 = 2LL;
    v5 = a1;
    return sub_180349490(v5, v4);
  }
  v6 = CompareStringOrdinal(L"MSLegacyDVDHandler", -1, a2, -1, 1);
  v5 = a1;
  if ( v6 == 2 )
  {
    v4 = 4LL;
    return sub_180349490(v5, v4);
  }
  return sub_180349910(a1, a2);
}
