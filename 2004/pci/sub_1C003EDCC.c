/*
 * XREFs of sub_1C003EDCC @ 0x1C003EDCC
 * Callers:
 *     sub_1C003FC6C @ 0x1C003FC6C (sub_1C003FC6C.c)
 * Callees:
 *     sub_1C000447C @ 0x1C000447C (sub_1C000447C.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C0019C84 @ 0x1C0019C84 (sub_1C0019C84.c)
 *     sub_1C0041580 @ 0x1C0041580 (sub_1C0041580.c)
 *     sub_1C006B128 @ 0x1C006B128 (sub_1C006B128.c)
 *     sub_1C006B1D8 @ 0x1C006B1D8 (sub_1C006B1D8.c)
 */

__int64 __fastcall sub_1C003EDCC(_DEVICE_OBJECT *a1, _DWORD *a2)
{
  int v2; // ebx

  *a2 = 0;
  v2 = sub_1C0041580(a1);
  if ( v2 >= 0 )
    return (unsigned int)-1073741637;
  return (unsigned int)v2;
}
