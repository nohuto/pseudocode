/*
 * XREFs of sub_18042DD94 @ 0x18042DD94
 * Callers:
 *     sub_180128D38 @ 0x180128D38 (sub_180128D38.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AB020 @ 0x1800AB020 (sub_1800AB020.c)
 */

__int64 __fastcall sub_18042DD94(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, int a5, int *a6)
{
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h]

  HIDWORD(v10) = a3[1] + a5 * a4[1] / 96;
  LODWORD(v10) = a5 * *a4 / 96 + *a3;
  *(_QWORD *)a6 = v10;
  v6 = sub_1800AB020(a1 + 72, a2, a6);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 939, (int)"shell\\shell32\\listviewhost.cpp", v6);
  return v7;
}
