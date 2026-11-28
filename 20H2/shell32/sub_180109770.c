/*
 * XREFs of sub_180109770 @ 0x180109770
 * Callers:
 *     sub_1803501B0 @ 0x1803501B0 (sub_1803501B0.c)
 * Callees:
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     sub_1800EF1FC @ 0x1800EF1FC (sub_1800EF1FC.c)
 *     sub_1801097E0 @ 0x1801097E0 (sub_1801097E0.c)
 */

__int64 __fastcall sub_180109770(__int64 a1, unsigned __int16 *a2)
{
  int v4; // esi

  v4 = sub_1800EF1FC(a1 - 32);
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      sub_1800B6BDC((volatile __int64 *)(*(_QWORD *)(a1 + 592) + 72LL), a2);
      v4 = 0;
      sub_1801097E0(*(_QWORD *)(a1 + 592));
    }
    sub_1800B6BDC((volatile __int64 *)(a1 + 56), a2);
  }
  return (unsigned int)v4;
}
