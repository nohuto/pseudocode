/*
 * XREFs of sub_1804DA850 @ 0x1804DA850
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804DE9D8 @ 0x1804DE9D8 (sub_1804DE9D8.c)
 *     sub_1804DF37C @ 0x1804DF37C (sub_1804DF37C.c)
 */

__int64 __fastcall sub_1804DA850(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v5; // ebx
  int v6; // eax

  v3 = a1 + 16;
  v5 = -2147024809;
  v6 = sub_1804DE9D8(a1 + 16);
  if ( v6 >= 0 )
    return (unsigned int)sub_1804DF37C(v3, (unsigned int)v6, a3);
  return v5;
}
