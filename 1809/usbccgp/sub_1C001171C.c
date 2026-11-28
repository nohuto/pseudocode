/*
 * XREFs of sub_1C001171C @ 0x1C001171C
 * Callers:
 *     sub_1C000F714 @ 0x1C000F714 (sub_1C000F714.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C00117E4 @ 0x1C00117E4 (sub_1C00117E4.c)
 */

__int64 __fastcall sub_1C001171C(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  _DWORD *v5; // r14
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  int v9; // [rsp+30h] [rbp-18h]

  v2 = *(_QWORD *)(a2 + 184);
  v3 = a2;
  LOBYTE(a2) = 4;
  sub_1C00055E0(*(_QWORD *)(a1 + 1368), a2, 5, 14, (__int64)&unk_1C0016920);
  v5 = *(_DWORD **)(v3 + 24);
  if ( v5 && (v6 = *(_DWORD *)(v2 + 8), v6 >= 0x14) )
  {
    v7 = sub_1C00117E4(a1, *(_QWORD *)(v3 + 24), v6 - 20);
    *(_QWORD *)(v3 + 56) = (unsigned int)(*v5 + 16);
  }
  else
  {
    v7 = -1073741306;
    v9 = -1073741306;
    sub_1C0005870(*(_QWORD *)(a1 + 1368), 2u, 8u, 0xFu, (__int64)&unk_1C0016920, v3, v9);
  }
  return v7;
}
