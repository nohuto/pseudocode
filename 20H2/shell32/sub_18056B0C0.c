/*
 * XREFs of sub_18056B0C0 @ 0x18056B0C0
 * Callers:
 *     sub_180065908 @ 0x180065908 (sub_180065908.c)
 *     sub_1804DC910 @ 0x1804DC910 (sub_1804DC910.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18056B0C0(_DWORD *a1, int a2)
{
  unsigned int v2; // r8d
  int v3; // eax

  v2 = 1;
  v3 = a1[6];
  if ( a2 != a1[1] || (v3 & 2) == 0 )
  {
    a1[7] |= 2u;
    v2 = 0;
    a1[1] = a2;
  }
  a1[6] = v3 | 2;
  return v2;
}
