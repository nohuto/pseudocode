/*
 * XREFs of sub_180101D4C @ 0x180101D4C
 * Callers:
 *     sub_180101990 @ 0x180101990 (sub_180101990.c)
 *     SHELL32_876 @ 0x180267470 (SHELL32_876.c)
 *     sub_1802BD164 @ 0x1802BD164 (sub_1802BD164.c)
 *     sub_18031DD74 @ 0x18031DD74 (sub_18031DD74.c)
 *     sub_180355960 @ 0x180355960 (sub_180355960.c)
 *     sub_180355AC0 @ 0x180355AC0 (sub_180355AC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180101D4C(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  LPVOID v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v6 = CoCreateInstance(&stru_1805FF528, 0LL, 1u, &stru_1805FF538, &v8);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD *))(*(_QWORD *)v8 + 24LL))(v8, a1, a2, a3);
  if ( v8 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v6;
}
