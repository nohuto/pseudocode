/*
 * XREFs of sub_1802679E4 @ 0x1802679E4
 * Callers:
 *     sub_180023520 @ 0x180023520 (sub_180023520.c)
 *     sub_18025D6E8 @ 0x18025D6E8 (sub_18025D6E8.c)
 *     sub_180424EB0 @ 0x180424EB0 (sub_180424EB0.c)
 *     sub_1804823EC @ 0x1804823EC (sub_1804823EC.c)
 *     sub_1804EF000 @ 0x1804EF000 (sub_1804EF000.c)
 *     sub_1804EF4C0 @ 0x1804EF4C0 (sub_1804EF4C0.c)
 *     sub_1804EF580 @ 0x1804EF580 (sub_1804EF580.c)
 *     sub_1804F00C4 @ 0x1804F00C4 (sub_1804F00C4.c)
 *     sub_1804F9FE8 @ 0x1804F9FE8 (sub_1804F9FE8.c)
 *     sub_180500600 @ 0x180500600 (sub_180500600.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802679E4(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  HRESULT v8; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v8 = CoCreateInstance(&stru_180602050, 0LL, 1u, &stru_180628810, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a1, a2);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))ppv)(ppv, a3, a4);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
