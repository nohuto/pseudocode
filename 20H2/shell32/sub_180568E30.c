/*
 * XREFs of sub_180568E30 @ 0x180568E30
 * Callers:
 *     sub_180568E60 @ 0x180568E60 (sub_180568E60.c)
 *     sub_180568EFC @ 0x180568EFC (sub_180568EFC.c)
 *     sub_18056A19C @ 0x18056A19C (sub_18056A19C.c)
 *     sub_18056A584 @ 0x18056A584 (sub_18056A584.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 */

__int64 __fastcall sub_180568E30(__int64 *a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ecx

  v2 = sub_18009ED20(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( v2 != -1 )
    return 0;
  return v3;
}
