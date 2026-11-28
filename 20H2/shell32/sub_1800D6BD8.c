/*
 * XREFs of sub_1800D6BD8 @ 0x1800D6BD8
 * Callers:
 *     sub_1800D68E0 @ 0x1800D68E0 (sub_1800D68E0.c)
 *     sub_1801C8FF0 @ 0x1801C8FF0 (sub_1801C8FF0.c)
 * Callees:
 *     sub_1800D6C4C @ 0x1800D6C4C (sub_1800D6C4C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_1800D6BD8()
{
  unsigned int v0; // ebx
  __int16 v2; // [rsp+20h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-20h] BYREF

  v0 = 0;
  ppv = 0LL;
  if ( (int)sub_1800D6C4C(&ppv) >= 0
    && (*(int (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)ppv + 80LL))(ppv, &v2) >= 0 )
  {
    LOBYTE(v0) = v2 != 0;
  }
  sub_1800E2310(&ppv);
  return v0;
}
