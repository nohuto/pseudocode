/*
 * XREFs of sub_1800C6AC8 @ 0x1800C6AC8
 * Callers:
 *     sub_1800410B0 @ 0x1800410B0 (sub_1800410B0.c)
 *     sub_1804ED2EC @ 0x1804ED2EC (sub_1804ED2EC.c)
 *     sub_1804EDFEC @ 0x1804EDFEC (sub_1804EDFEC.c)
 * Callees:
 *     sub_1800411CC @ 0x1800411CC (sub_1800411CC.c)
 *     sub_1804EE54C @ 0x1804EE54C (sub_1804EE54C.c)
 */

__int64 __fastcall sub_1800C6AC8(_DWORD *a1)
{
  unsigned int v2; // edi

  v2 = 0;
  sub_1800411CC(a1);
  if ( a1[311] >= (unsigned int)dword_1806D5ABC )
  {
    sub_1804EE54C(a1);
    return 1;
  }
  return v2;
}
