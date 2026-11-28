/*
 * XREFs of sub_1C0002100 @ 0x1C0002100
 * Callers:
 *     sub_1C0001E40 @ 0x1C0001E40 (sub_1C0001E40.c)
 *     sub_1C0002DD0 @ 0x1C0002DD0 (sub_1C0002DD0.c)
 * Callees:
 *     sub_1C0002130 @ 0x1C0002130 (sub_1C0002130.c)
 *     sub_1C00021FC @ 0x1C00021FC (sub_1C00021FC.c)
 */

_UNKNOWN **__fastcall sub_1C0002100(__int64 a1, __int64 a2, int a3)
{
  _UNKNOWN **result; // rax

  if ( (*(_DWORD *)(a1 + 1400) & 0x800LL) != 0 )
  {
    LOBYTE(a2) = 1;
    return (_UNKNOWN **)sub_1C0002130(a1, a2, 0LL);
  }
  else
  {
    result = &off_1C0034000;
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      LOBYTE(a2) = 4;
      return (_UNKNOWN **)sub_1C00021FC(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), a2, a3, 37);
    }
  }
  return result;
}
