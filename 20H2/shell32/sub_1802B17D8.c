/*
 * XREFs of sub_1802B17D8 @ 0x1802B17D8
 * Callers:
 *     sub_1802B15C8 @ 0x1802B15C8 (sub_1802B15C8.c)
 *     sub_1802B5790 @ 0x1802B5790 (sub_1802B5790.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_1800E04BC @ 0x1800E04BC (sub_1800E04BC.c)
 *     sub_1802B156C @ 0x1802B156C (sub_1802B156C.c)
 *     sub_1802B1880 @ 0x1802B1880 (sub_1802B1880.c)
 */

__int64 __fastcall sub_1802B17D8(_QWORD *a1, int a2, __int64 (__fastcall *a3)(__int64, __int64), __int64 a4)
{
  if ( a2 != 1 && a2 != 4 )
  {
    if ( (unsigned int)sub_1802B1880(*(_QWORD *)(a1[14] + 8LL)) )
    {
      a1[2] = 1081LL;
      a1[5] = sub_1802B4000;
      sub_1802B156C((__int64)a1, a3, a4);
    }
    if ( !SHRestricted(REST_NOHARDWARETAB) && !(unsigned int)sub_1800E04BC() )
    {
      a1[2] = 1088LL;
      a1[5] = sub_1802B42E0;
      sub_1802B156C((__int64)a1, a3, a4);
    }
  }
  return 0LL;
}
