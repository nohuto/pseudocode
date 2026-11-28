/*
 * XREFs of sub_1800617C0 @ 0x1800617C0
 * Callers:
 *     sub_1800624F8 @ 0x1800624F8 (sub_1800624F8.c)
 * Callees:
 *     sub_1800462F0 @ 0x1800462F0 (sub_1800462F0.c)
 *     sub_180061828 @ 0x180061828 (sub_180061828.c)
 */

char __fastcall sub_1800617C0(__int64 a1, const void *a2, size_t a3)
{
  if ( !(unsigned __int8)sub_180061828(a1, a3) )
    return 0;
  sub_1800462F0(
    *(void **)(a1 + 8),
    (*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) & -(__int64)(*(_QWORD *)(a1 + 8) < *(_QWORD *)(a1 + 16)),
    a2,
    a3);
  *(_QWORD *)(a1 + 8) += a3;
  return 1;
}
