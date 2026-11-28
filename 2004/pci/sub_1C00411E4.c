/*
 * XREFs of sub_1C00411E4 @ 0x1C00411E4
 * Callers:
 *     sub_1C0045D90 @ 0x1C0045D90 (sub_1C0045D90.c)
 * Callees:
 *     sub_1C0005E5C @ 0x1C0005E5C (sub_1C0005E5C.c)
 *     sub_1C0005F00 @ 0x1C0005F00 (sub_1C0005F00.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C0041580 @ 0x1C0041580 (sub_1C0041580.c)
 *     sub_1C006B128 @ 0x1C006B128 (sub_1C006B128.c)
 *     sub_1C006B1D8 @ 0x1C006B1D8 (sub_1C006B1D8.c)
 */

__int64 __fastcall sub_1C00411E4(_DEVICE_OBJECT *a1)
{
  int v1; // edi

  v1 = sub_1C0041580(a1);
  if ( v1 >= 0 )
    return (unsigned int)-1073741637;
  return (unsigned int)v1;
}
