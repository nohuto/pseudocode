/*
 * XREFs of sub_18023DFC0 @ 0x18023DFC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18023DE00 @ 0x18023DE00 (sub_18023DE00.c)
 */

_QWORD *__fastcall sub_18023DFC0(_QWORD *lpMem, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  sub_18023DE00(lpMem, a2);
  if ( (v2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
