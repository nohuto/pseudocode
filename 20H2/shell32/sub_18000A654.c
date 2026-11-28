/*
 * XREFs of sub_18000A654 @ 0x18000A654
 * Callers:
 *     sub_18000A408 @ 0x18000A408 (sub_18000A408.c)
 *     sub_180061F04 @ 0x180061F04 (sub_180061F04.c)
 *     sub_1803DDB60 @ 0x1803DDB60 (sub_1803DDB60.c)
 *     sub_180443860 @ 0x180443860 (sub_180443860.c)
 *     sub_1804621E8 @ 0x1804621E8 (sub_1804621E8.c)
 *     sub_180485778 @ 0x180485778 (sub_180485778.c)
 *     sub_18049F550 @ 0x18049F550 (sub_18049F550.c)
 *     sub_18049FDD8 @ 0x18049FDD8 (sub_18049FDD8.c)
 *     sub_180575FE8 @ 0x180575FE8 (sub_180575FE8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000A654(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 (__fastcall *v9)(_QWORD, const IID *, __int64 *); // rbx
  int v10; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, _QWORD, _QWORD, const IID *, __int64); // rdi
  __int64 v14; // [rsp+40h] [rbp-38h] BYREF

  v14 = 0LL;
  v9 = **a2;
  sub_18001D3AC(&v14);
  v10 = v9(a2, &stru_1805F4700, &v14);
  if ( v10 >= 0 )
  {
    v11 = v14;
    v12 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, const IID *, __int64))(*(_QWORD *)v14 + 80LL);
    sub_18001D3AC(a1);
    v10 = v12(v11, a4, a5, a3, &stru_1805F4710, a1);
  }
  sub_18001D3AC(&v14);
  return (unsigned int)v10;
}
