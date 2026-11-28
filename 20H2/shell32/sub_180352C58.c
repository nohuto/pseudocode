/*
 * XREFs of sub_180352C58 @ 0x180352C58
 * Callers:
 *     sub_180352B60 @ 0x180352B60 (sub_180352B60.c)
 * Callees:
 *     sub_1802275D8 @ 0x1802275D8 (sub_1802275D8.c)
 */

__int64 __fastcall sub_180352C58(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v10; // ebx
  int v12; // [rsp+20h] [rbp-38h]

  v10 = a8;
  if ( a8 > 0 )
    v10 = (unsigned __int16)a8 | 0x80070000;
  sub_1802275D8(a1, a2, a3, a4, v12, a6, 2, v10, a9, a10);
  return v10;
}
