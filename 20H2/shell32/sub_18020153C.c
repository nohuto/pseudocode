/*
 * XREFs of sub_18020153C @ 0x18020153C
 * Callers:
 *     sub_1801F0610 @ 0x1801F0610 (sub_1801F0610.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020153C(_QWORD *a1, _QWORD *a2)
{
  int v2; // eax
  unsigned int v3; // ecx
  unsigned int v5; // [rsp+30h] [rbp-18h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *))(*(_QWORD *)*a1 + 56LL))(
         *a1,
         *a2,
         0x10000000LL,
         &v5);
  v3 = v5;
  if ( v2 < 0 )
    return 1;
  return v3;
}
