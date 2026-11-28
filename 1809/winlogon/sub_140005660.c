/*
 * XREFs of sub_140005660 @ 0x140005660
 * Callers:
 *     sub_1400092D4 @ 0x1400092D4 (sub_1400092D4.c)
 *     sub_140051AC4 @ 0x140051AC4 (sub_140051AC4.c)
 * Callees:
 *     sub_1400057A0 @ 0x1400057A0 (sub_1400057A0.c)
 */

char __fastcall sub_140005660(__int64 a1, const void *a2, rsize_t a3)
{
  if ( !(unsigned __int8)sub_1400057A0(a1, a3) )
    return 0;
  memcpy_s(
    *(void *const *)(a1 + 8),
    (*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) & -(__int64)(*(_QWORD *)(a1 + 8) < *(_QWORD *)(a1 + 16)),
    a2,
    a3);
  *(_QWORD *)(a1 + 8) += a3;
  return 1;
}
