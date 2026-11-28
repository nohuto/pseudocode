/*
 * XREFs of sub_1804FDE18 @ 0x1804FDE18
 * Callers:
 *     sub_1804EF0F0 @ 0x1804EF0F0 (sub_1804EF0F0.c)
 *     sub_1804EF140 @ 0x1804EF140 (sub_1804EF140.c)
 *     sub_18050004C @ 0x18050004C (sub_18050004C.c)
 * Callees:
 *     sub_18002EDE4 @ 0x18002EDE4 (sub_18002EDE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804FDE18(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = sub_18002EDE4(a1, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v5 + 40LL))(v5, 0LL, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
