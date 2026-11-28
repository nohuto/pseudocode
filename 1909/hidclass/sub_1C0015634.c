/*
 * XREFs of sub_1C0015634 @ 0x1C0015634
 * Callers:
 *     sub_1C0013F38 @ 0x1C0013F38 (sub_1C0013F38.c)
 *     sub_1C0014110 @ 0x1C0014110 (sub_1C0014110.c)
 *     sub_1C00141CC @ 0x1C00141CC (sub_1C00141CC.c)
 *     sub_1C0014288 @ 0x1C0014288 (sub_1C0014288.c)
 *     sub_1C001435C @ 0x1C001435C (sub_1C001435C.c)
 *     sub_1C0015870 @ 0x1C0015870 (sub_1C0015870.c)
 *     sub_1C0017634 @ 0x1C0017634 (sub_1C0017634.c)
 *     sub_1C0017720 @ 0x1C0017720 (sub_1C0017720.c)
 *     sub_1C00177DC @ 0x1C00177DC (sub_1C00177DC.c)
 *     sub_1C0017898 @ 0x1C0017898 (sub_1C0017898.c)
 *     sub_1C0017970 @ 0x1C0017970 (sub_1C0017970.c)
 *     sub_1C0019D18 @ 0x1C0019D18 (sub_1C0019D18.c)
 *     sub_1C001D3DC @ 0x1C001D3DC (sub_1C001D3DC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0015634(__int64 a1, const CHAR *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  LODWORD(v2) = 0;
  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a2[v2] );
  }
  if ( !a2 )
    a2 = File;
  *(_DWORD *)(a1 + 12) = 0;
  result = (unsigned int)(v2 + 1);
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
