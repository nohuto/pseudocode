/*
 * XREFs of sub_18029D6EC @ 0x18029D6EC
 * Callers:
 *     _concrt_static_cleanup @ 0x180110CC8 (_concrt_static_cleanup.c)
 *     sub_18029E280 @ 0x18029E280 (sub_18029E280.c)
 *     sub_1802A48F0 @ 0x1802A48F0 (sub_1802A48F0.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

_BOOL8 sub_18029D6EC()
{
  _BOOL8 result; // rax

  result = 1LL;
  if ( qword_1806D8120 )
  {
    sub_1800A7830(qword_1806D8120, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1802A36E0, 0LL);
    qword_1806D8120 = 0LL;
    result = sub_1800B0EB0(0LL);
    qword_1806D8120 = 0LL;
  }
  return result;
}
