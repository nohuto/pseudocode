/*
 * XREFs of sub_180445510 @ 0x180445510
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180445B9C @ 0x180445B9C (sub_180445B9C.c)
 */

__int64 __fastcall sub_180445510(__int64 a1)
{
  int v2; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 48) )
  {
    v2 = sub_180445B9C(a1, 0LL, 0LL);
    if ( v2 < 0 )
      sub_1801E13B8(
        (int)retaddr,
        993,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
        v2);
  }
  return *(_BYTE *)(a1 + 48) != 0 ? 0x800704C7 : 0;
}
