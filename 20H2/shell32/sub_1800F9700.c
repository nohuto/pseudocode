/*
 * XREFs of sub_1800F9700 @ 0x1800F9700
 * Callers:
 *     sub_1800F94C8 @ 0x1800F94C8 (sub_1800F94C8.c)
 *     sub_1803899A0 @ 0x1803899A0 (sub_1803899A0.c)
 * Callees:
 *     sub_1800F9754 @ 0x1800F9754 (sub_1800F9754.c)
 *     sub_1800F97C4 @ 0x1800F97C4 (sub_1800F97C4.c)
 */

__int64 __fastcall sub_1800F9700(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  int v5; // edx
  int v6; // r8d
  int v7; // r9d

  v3 = -1;
  v4 = a1;
  if ( (int)sub_1800F97C4(a1, 0LL, 0LL, 96LL) >= 0 )
    return (unsigned int)sub_1800F9754(v4, v5, v6, v7, a2);
  return v3;
}
