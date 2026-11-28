/*
 * XREFs of sub_1804383D4 @ 0x1804383D4
 * Callers:
 *     sub_18045EDD8 @ 0x18045EDD8 (sub_18045EDD8.c)
 *     sub_18045F920 @ 0x18045F920 (sub_18045F920.c)
 *     sub_1804601F8 @ 0x1804601F8 (sub_1804601F8.c)
 *     sub_1804609D4 @ 0x1804609D4 (sub_1804609D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804383D4(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ecx
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a1 + 40LL))(a1, a2, &v5);
  v3 = v5;
  if ( v2 < 0 )
    return 1;
  return v3;
}
