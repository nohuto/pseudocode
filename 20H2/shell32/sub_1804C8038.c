/*
 * XREFs of sub_1804C8038 @ 0x1804C8038
 * Callers:
 *     sub_1804C8740 @ 0x1804C8740 (sub_1804C8740.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804C8038(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v5; // ebx
  LPVOID v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v5 = CoCreateInstance(&stru_180600058, 0LL, 3u, &stru_1805F9708, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
           v7,
           *(_QWORD *)(a1 + 40),
           0LL,
           0LL);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64))v7)(v7, &stru_18060B6B8, a3);
  }
  sub_1800E2310((__int64 *)&v7);
  return (unsigned int)v5;
}
