/*
 * XREFs of sub_1801EF5C0 @ 0x1801EF5C0
 * Callers:
 *     sub_1801EF970 @ 0x1801EF970 (sub_1801EF970.c)
 *     sub_18027338C @ 0x18027338C (sub_18027338C.c)
 *     sub_1804C5748 @ 0x1804C5748 (sub_1804C5748.c)
 * Callees:
 *     sub_18006CB24 @ 0x18006CB24 (sub_18006CB24.c)
 */

__int64 __fastcall sub_1801EF5C0(int a1, int a2, int a3, __int64 a4, int a5, __int64 a6, int a7, int a8)
{
  unsigned int v8; // ebx

  v8 = a8;
  if ( a8 > 0 )
    v8 = (unsigned __int16)a8 | 0x80070000;
  sub_18006CB24(a1, a2, a3, 0, 0LL, a6, a7, v8, 0LL, 0);
  return v8;
}
