/*
 * XREFs of sub_1803A1034 @ 0x1803A1034
 * Callers:
 *     sub_1803A2AC4 @ 0x1803A2AC4 (sub_1803A2AC4.c)
 *     sub_1803A2C30 @ 0x1803A2C30 (sub_1803A2C30.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A1034(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d
  int v4; // eax
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v3 = 1;
  v6 = 1;
  if ( a1 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a1 + 24LL))(a1, a2, a3, &v6);
    v3 = v6;
    if ( v4 < 0 )
      return 0;
  }
  return v3;
}
