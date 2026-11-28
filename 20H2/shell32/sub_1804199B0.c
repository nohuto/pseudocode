/*
 * XREFs of sub_1804199B0 @ 0x1804199B0
 * Callers:
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 * Callees:
 *     sub_180083210 @ 0x180083210 (sub_180083210.c)
 *     sub_180083234 @ 0x180083234 (sub_180083234.c)
 *     sub_18041AFB0 @ 0x18041AFB0 (sub_18041AFB0.c)
 */

char __fastcall sub_1804199B0(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, char *a5, _DWORD *a6, __int64 *a7)
{
  char result; // al
  __int64 v12; // rcx
  int v13; // ecx

  result = sub_180083210((__int64)a1);
  if ( result )
  {
    sub_180083234(v12, (void (*)(void))sub_18010E4E0);
    LOBYTE(v13) = *a5;
    return sub_18041AFB0(v13, *a1, *a2, *a3, *a4, *a5, *a6, *a7);
  }
  return result;
}
