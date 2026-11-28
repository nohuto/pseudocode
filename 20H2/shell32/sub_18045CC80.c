/*
 * XREFs of sub_18045CC80 @ 0x18045CC80
 * Callers:
 *     sub_18045CAF4 @ 0x18045CAF4 (sub_18045CAF4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804600A4 @ 0x1804600A4 (sub_1804600A4.c)
 */

__int64 __fastcall sub_18045CC80(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 88LL))(a1, &v5);
  if ( v3 >= 0 )
  {
    v3 = sub_1804600A4(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
