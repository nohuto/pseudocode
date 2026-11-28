/*
 * XREFs of sub_1802B36D4 @ 0x1802B36D4
 * Callers:
 *     sub_1802B1934 @ 0x1802B1934 (sub_1802B1934.c)
 *     sub_1802B19F4 @ 0x1802B19F4 (sub_1802B19F4.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A96BC @ 0x1800A96BC (sub_1800A96BC.c)
 */

__int64 __fastcall sub_1802B36D4(__int64 a1, char *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_1800A96BC((void **)(a1 + 8), a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 99, (int)"shell\\shell32\\drvx.cpp", v2);
  return v3;
}
