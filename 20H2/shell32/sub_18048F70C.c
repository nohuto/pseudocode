/*
 * XREFs of sub_18048F70C @ 0x18048F70C
 * Callers:
 *     sub_180137DA0 @ 0x180137DA0 (sub_180137DA0.c)
 *     sub_180492030 @ 0x180492030 (sub_180492030.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18048F330 @ 0x18048F330 (sub_18048F330.c)
 */

_QWORD *__fastcall sub_18048F70C(_QWORD *lpMem, char a2)
{
  sub_18048F330(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
