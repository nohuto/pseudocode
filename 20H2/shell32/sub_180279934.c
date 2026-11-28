/*
 * XREFs of sub_180279934 @ 0x180279934
 * Callers:
 *     sub_18027A454 @ 0x18027A454 (sub_18027A454.c)
 *     sub_18027A5BC @ 0x18027A5BC (sub_18027A5BC.c)
 *     sub_1802CB924 @ 0x1802CB924 (sub_1802CB924.c)
 *     sub_1803AF28C @ 0x1803AF28C (sub_1803AF28C.c)
 *     sub_1804BF698 @ 0x1804BF698 (sub_1804BF698.c)
 *     sub_1804FD0D4 @ 0x1804FD0D4 (sub_1804FD0D4.c)
 * Callees:
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180279934(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = sub_18002347C(a1, 0LL, (__int64)a3, (__int64)&stru_1805F46A0, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v7 + 40LL))(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
