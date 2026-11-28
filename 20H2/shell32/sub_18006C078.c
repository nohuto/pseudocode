/*
 * XREFs of sub_18006C078 @ 0x18006C078
 * Callers:
 *     sub_18006B860 @ 0x18006B860 (sub_18006B860.c)
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180074478 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     sub_180087D10 @ 0x180087D10 (sub_180087D10.c)
 *     sub_1800C5350 @ 0x1800C5350 (sub_1800C5350.c)
 *     sub_1800C61BC @ 0x1800C61BC (sub_1800C61BC.c)
 *     sub_1801EEAE0 @ 0x1801EEAE0 (sub_1801EEAE0.c)
 *     sub_1801F68E4 @ 0x1801F68E4 (sub_1801F68E4.c)
 *     sub_180200E04 @ 0x180200E04 (sub_180200E04.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006C078(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v2 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 48LL))(a1, &v2);
    return v2;
  }
  return result;
}
