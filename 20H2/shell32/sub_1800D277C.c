/*
 * XREFs of sub_1800D277C @ 0x1800D277C
 * Callers:
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 * Callees:
 *     sub_180083210 @ 0x180083210 (sub_180083210.c)
 *     sub_180083234 @ 0x180083234 (sub_180083234.c)
 *     sub_18010F2DC @ 0x18010F2DC (sub_18010F2DC.c)
 */

char __fastcall sub_1800D277C(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, __int64 *a5, __int64 *a6, _DWORD *a7)
{
  char result; // al
  __int64 v12; // rcx

  result = sub_180083210((__int64)a1);
  if ( result )
  {
    sub_180083234(v12, (void (*)(void))sub_18010E4E0);
    return sub_18010F2DC(*a5, *a1, *a2, *a3, *a4, *a5, *a6, *a7);
  }
  return result;
}
