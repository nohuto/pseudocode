/*
 * XREFs of sub_1400522AC @ 0x1400522AC
 * Callers:
 *     sub_1400500C4 @ 0x1400500C4 (sub_1400500C4.c)
 *     sub_1400523A8 @ 0x1400523A8 (sub_1400523A8.c)
 *     sub_140060DE8 @ 0x140060DE8 (sub_140060DE8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1400522AC(__int64 a1)
{
  __int64 v3; // rcx

  if ( !a1 )
    return 1LL;
  v3 = -1LL;
  do
    ++v3;
  while ( *(_BYTE *)(a1 + v3) );
  return v3 + 1;
}
