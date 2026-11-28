/*
 * XREFs of sub_1800BAC84 @ 0x1800BAC84
 * Callers:
 *     sub_1800847FC @ 0x1800847FC (sub_1800847FC.c)
 *     sub_18010F2DC @ 0x18010F2DC (sub_18010F2DC.c)
 *     sub_1801E40D0 @ 0x1801E40D0 (sub_1801E40D0.c)
 *     sub_1801F072C @ 0x1801F072C (sub_1801F072C.c)
 *     sub_18041AFB0 @ 0x18041AFB0 (sub_18041AFB0.c)
 *     sub_18045C560 @ 0x18045C560 (sub_18045C560.c)
 * Callees:
 *     sub_1800BACB4 @ 0x1800BACB4 (sub_1800BACB4.c)
 */

const WCHAR *__fastcall sub_1800BAC84(_BYTE *a1)
{
  const WCHAR *result; // rax

  sub_1800BACB4(a1);
  result = &pszStart;
  if ( !a1[9] )
    return *(const WCHAR **)a1;
  return result;
}
