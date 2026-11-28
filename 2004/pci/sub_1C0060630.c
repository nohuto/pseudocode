/*
 * XREFs of sub_1C0060630 @ 0x1C0060630
 * Callers:
 *     sub_1C00177D0 @ 0x1C00177D0 (sub_1C00177D0.c)
 * Callees:
 *     sub_1C0019C84 @ 0x1C0019C84 (sub_1C0019C84.c)
 */

_UNKNOWN **__fastcall sub_1C0060630(__int64 a1)
{
  _UNKNOWN **result; // rax

  result = &off_1C0034000;
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    result = (_UNKNOWN **)sub_1C0019C84(*(_QWORD *)(a1 + 872), 4, 5, 10, (__int64)&unk_1C0029AE0, *(_DWORD *)(a1 + 292));
  if ( *(_QWORD *)(a1 + 848) )
  {
    *(_QWORD *)(a1 + 848) = 0LL;
    return (_UNKNOWN **)PoFxUnregisterDevice();
  }
  return result;
}
