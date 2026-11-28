/*
 * XREFs of sub_140050AB4 @ 0x140050AB4
 * Callers:
 *     sub_140005F80 @ 0x140005F80 (sub_140005F80.c)
 *     pfnti @ 0x140050030 (pfnti.c)
 * Callees:
 *     sub_14000660C @ 0x14000660C (sub_14000660C.c)
 *     sub_14002BC38 @ 0x14002BC38 (sub_14002BC38.c)
 *     sub_1400518E4 @ 0x1400518E4 (sub_1400518E4.c)
 */

char __fastcall sub_140050AB4(__int64 a1)
{
  char result; // al

  result = sub_14002BC38();
  if ( !result )
  {
    result = sub_14000660C((RTL_SRWLOCK *)a1);
    if ( result )
      return sub_1400518E4((LPCRITICAL_SECTION)(*(_QWORD *)(a1 + 24) + 200LL), *(PSRWLOCK *)(a1 + 24));
  }
  return result;
}
