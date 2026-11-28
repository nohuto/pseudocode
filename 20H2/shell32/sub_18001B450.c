/*
 * XREFs of sub_18001B450 @ 0x18001B450
 * Callers:
 *     sub_18001B3C0 @ 0x18001B3C0 (sub_18001B3C0.c)
 * Callees:
 *     sub_18001B488 @ 0x18001B488 (sub_18001B488.c)
 */

__int64 __fastcall sub_18001B450(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = sub_18001B488(*(_QWORD *)(a1 + 272));
  v3 = 0;
  if ( v2 <= 0 )
    return *(_BYTE *)(a1 + 337) == 0;
  return v3;
}
