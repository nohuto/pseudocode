/*
 * XREFs of sub_1804FCC10 @ 0x1804FCC10
 * Callers:
 *     sub_1804FEC60 @ 0x1804FEC60 (sub_1804FEC60.c)
 *     sub_1804FFBC4 @ 0x1804FFBC4 (sub_1804FFBC4.c)
 * Callees:
 *     sub_1804FCB84 @ 0x1804FCB84 (sub_1804FCB84.c)
 */

__int64 __fastcall sub_1804FCC10(IUnknown *punk, _QWORD *a2)
{
  int v4; // ebx

  v4 = sub_1804FCB84(a2);
  if ( v4 >= 0 )
    IUnknown_Set((IUnknown **)(*a2 + 24LL), punk);
  return (unsigned int)v4;
}
