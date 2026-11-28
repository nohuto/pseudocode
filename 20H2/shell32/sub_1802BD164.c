/*
 * XREFs of sub_1802BD164 @ 0x1802BD164
 * Callers:
 *     sub_1802BD1F8 @ 0x1802BD1F8 (sub_1802BD1F8.c)
 * Callees:
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     sub_180101D4C @ 0x180101D4C (sub_180101D4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BD164(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = sub_180101D4C(a2, (__int64)&iid, &v5);
  if ( v3 >= 0 )
  {
    v3 = sub_1800FC7B4((__int64 *)(a1 + 72), v5);
    if ( v3 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
