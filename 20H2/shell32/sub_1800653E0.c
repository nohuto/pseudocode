/*
 * XREFs of sub_1800653E0 @ 0x1800653E0
 * Callers:
 *     sub_180065280 @ 0x180065280 (sub_180065280.c)
 *     sub_18007D300 @ 0x18007D300 (sub_18007D300.c)
 *     sub_180326BB8 @ 0x180326BB8 (sub_180326BB8.c)
 *     sub_180326D40 @ 0x180326D40 (sub_180326D40.c)
 *     sub_1803F3DF8 @ 0x1803F3DF8 (sub_1803F3DF8.c)
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 *     sub_1804A07E0 @ 0x1804A07E0 (sub_1804A07E0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800653E0(
        __int64 *a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        unsigned int a3)
{
  __int64 (__fastcall *v6)(_QWORD, const IID *, __int64 *); // rbx
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, const IID *, __int64 *); // rdi
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF

  v11 = 0LL;
  v6 = **a2;
  sub_18001D3AC(&v11);
  v7 = v6(a2, &stru_1805F4700, &v11);
  if ( v7 >= 0 )
  {
    v8 = v11;
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v11 + 64LL);
    sub_18001D3AC(a1);
    v7 = v9(v8, a3, &stru_1805F4710, a1);
  }
  sub_18001D3AC(&v11);
  return (unsigned int)v7;
}
