/*
 * XREFs of sub_1801FD3C4 @ 0x1801FD3C4
 * Callers:
 *     sub_1801E9C10 @ 0x1801E9C10 (sub_1801E9C10.c)
 *     sub_1801ED980 @ 0x1801ED980 (sub_1801ED980.c)
 *     sub_1801F5D1C @ 0x1801F5D1C (sub_1801F5D1C.c)
 *     sub_1801F68A0 @ 0x1801F68A0 (sub_1801F68A0.c)
 *     sub_1801FC1B0 @ 0x1801FC1B0 (sub_1801FC1B0.c)
 * Callees:
 *     sub_180070720 @ 0x180070720 (sub_180070720.c)
 *     sub_1801FD37C @ 0x1801FD37C (sub_1801FD37C.c)
 */

__int64 __fastcall sub_1801FD3C4(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)sub_180070720(a1 + 400) )
    return (unsigned int)sub_1801FD37C(a1) != 0;
  return v2;
}
