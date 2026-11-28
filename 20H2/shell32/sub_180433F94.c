/*
 * XREFs of sub_180433F94 @ 0x180433F94
 * Callers:
 *     sub_1804358D4 @ 0x1804358D4 (sub_1804358D4.c)
 * Callees:
 *     sub_180083210 @ 0x180083210 (sub_180083210.c)
 *     sub_180083234 @ 0x180083234 (sub_180083234.c)
 *     sub_1804340F8 @ 0x1804340F8 (sub_1804340F8.c)
 */

char __fastcall sub_180433F94(_DWORD *a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  char result; // al
  __int64 v9; // rcx
  int v10; // ecx

  result = sub_180083210((__int64)a1);
  if ( result )
  {
    sub_180083234(v9, (void (*)(void))sub_18010E4E0);
    return sub_1804340F8(v10, *a1, *a2, *a3, a4);
  }
  return result;
}
