/*
 * XREFs of sub_180333720 @ 0x180333720
 * Callers:
 *     sub_180330F7C @ 0x180330F7C (sub_180330F7C.c)
 * Callees:
 *     sub_18033293C @ 0x18033293C (sub_18033293C.c)
 *     sub_1803329EC @ 0x1803329EC (sub_1803329EC.c)
 */

__int64 (__fastcall *__fastcall sub_180333720(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5))(__int64, _QWORD, __int64, __int64)
{
  if ( a3 == 269 )
  {
    sub_1803329EC(a1);
  }
  else if ( a3 == 642 )
  {
    if ( a4 == 5 )
    {
      *(_BYTE *)(a1 + 704) |= 0x20u;
      sub_18033293C(a1);
    }
    else if ( a4 == 4 )
    {
      *(_BYTE *)(a1 + 704) &= ~0x20u;
    }
  }
  return sub_1800C5678(a2, a3, a4, a5);
}
