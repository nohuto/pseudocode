/*
 * XREFs of sub_1801FD310 @ 0x1801FD310
 * Callers:
 *     sub_18010375C @ 0x18010375C (sub_18010375C.c)
 *     sub_1801E6984 @ 0x1801E6984 (sub_1801E6984.c)
 *     sub_1801EC500 @ 0x1801EC500 (sub_1801EC500.c)
 *     sub_1801F0A60 @ 0x1801F0A60 (sub_1801F0A60.c)
 * Callees:
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     sub_180070720 @ 0x180070720 (sub_180070720.c)
 */

__int64 __fastcall sub_1801FD310(__int64 a1)
{
  unsigned int v2; // ebx

  if ( (unsigned int)sub_180070720(a1 + 400) )
    return 0;
  v2 = 1;
  if ( (sub_18006C028(*(_QWORD *)(a1 + 1304)) & 1) == 0
    && (unsigned int)sub_18006BF40(*(_QWORD *)(a1 + 1304)) != 4
    && (unsigned int)sub_18006BF40(*(_QWORD *)(a1 + 1304)) != 3 )
  {
    return 0;
  }
  return v2;
}
