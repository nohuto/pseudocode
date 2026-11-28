/*
 * XREFs of sub_1C000F2D0 @ 0x1C000F2D0
 * Callers:
 *     sub_1C0041580 @ 0x1C0041580 (sub_1C0041580.c)
 *     sub_1C006B128 @ 0x1C006B128 (sub_1C006B128.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x1C00016A0 (_guard_check_icall_nop.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C000F2D0(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  if ( !a4 )
    return 0LL;
  if ( !a1 )
    return 22;
  if ( a3 && a2 >= a4 )
  {
    sub_1C000F800(a1, a3, a4);
    return 0LL;
  }
  sub_1C000FAC0(a1, 0LL, a2);
  if ( a3 )
  {
    if ( a2 >= a4 )
      return 22LL;
    return 34;
  }
  else
  {
    return 22;
  }
}
