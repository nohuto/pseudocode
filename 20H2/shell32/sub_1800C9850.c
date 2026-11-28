/*
 * XREFs of sub_1800C9850 @ 0x1800C9850
 * Callers:
 *     sub_180050DF0 @ 0x180050DF0 (sub_180050DF0.c)
 *     sub_1800C9824 @ 0x1800C9824 (sub_1800C9824.c)
 *     sub_18012E200 @ 0x18012E200 (sub_18012E200.c)
 *     sub_18012E210 @ 0x18012E210 (sub_18012E210.c)
 *     sub_1801C86D4 @ 0x1801C86D4 (sub_1801C86D4.c)
 *     sub_1801E50D8 @ 0x1801E50D8 (sub_1801E50D8.c)
 *     sub_18022ED8C @ 0x18022ED8C (sub_18022ED8C.c)
 *     sub_18025C1D4 @ 0x18025C1D4 (sub_18025C1D4.c)
 *     sub_18033D4D8 @ 0x18033D4D8 (sub_18033D4D8.c)
 *     sub_180390284 @ 0x180390284 (sub_180390284.c)
 *     sub_18044E128 @ 0x18044E128 (sub_18044E128.c)
 *     sub_180488168 @ 0x180488168 (sub_180488168.c)
 *     sub_180514938 @ 0x180514938 (sub_180514938.c)
 *     sub_18051F968 @ 0x18051F968 (sub_18051F968.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800C9850(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(a1[6] - 1);
  a1[6] = result;
  if ( (int)result <= 0 )
  {
    sub_180111ECC(a1);
    return 0LL;
  }
  return result;
}
