/*
 * XREFs of sub_180010AD0 @ 0x180010AD0
 * Callers:
 *     sub_18000E6FC @ 0x18000E6FC (sub_18000E6FC.c)
 *     sub_18000F680 @ 0x18000F680 (sub_18000F680.c)
 *     sub_18000F860 @ 0x18000F860 (sub_18000F860.c)
 *     sub_18000F970 @ 0x18000F970 (sub_18000F970.c)
 *     sub_18000FF00 @ 0x18000FF00 (sub_18000FF00.c)
 *     sub_18000FFE4 @ 0x18000FFE4 (sub_18000FFE4.c)
 *     sub_180010220 @ 0x180010220 (sub_180010220.c)
 *     sub_1800104E4 @ 0x1800104E4 (sub_1800104E4.c)
 *     sub_1800105E4 @ 0x1800105E4 (sub_1800105E4.c)
 *     sub_18001086C @ 0x18001086C (sub_18001086C.c)
 *     sub_1800109B8 @ 0x1800109B8 (sub_1800109B8.c)
 *     sub_18056B730 @ 0x18056B730 (sub_18056B730.c)
 *     sub_18056B8E0 @ 0x18056B8E0 (sub_18056B8E0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180010AD0(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( *(_QWORD *)(a1 + 8) )
    return (*(_DWORD *)a1 & 0xFFFFFF7F) == 0;
  return result;
}
