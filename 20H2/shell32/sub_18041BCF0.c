/*
 * XREFs of sub_18041BCF0 @ 0x18041BCF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009DCCC @ 0x18009DCCC (sub_18009DCCC.c)
 *     sub_18009DE74 @ 0x18009DE74 (sub_18009DE74.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

__int64 __fastcall sub_18041BCF0(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1 - 368;
  v2 = sub_18009DCCC(a1 - 368);
  if ( v2 < 0 )
    sub_1801E13B8((int)retaddr, 1567, (int)"shell\\shell32\\propertreehost.cpp", v2);
  sub_18009DE74(v1);
  return 0LL;
}
