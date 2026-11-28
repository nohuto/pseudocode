/*
 * XREFs of sub_180483B28 @ 0x180483B28
 * Callers:
 *     sub_180483070 @ 0x180483070 (sub_180483070.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180483B28(__int64 a1)
{
  HRESULT v2; // ebx
  LPVOID v3; // rbx
  __int64 (__fastcall *v4)(LPVOID, _QWORD, __int64); // rsi
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_18064FEE8, 0LL, 1u, &stru_180630000, &ppv);
  if ( v2 >= 0 )
  {
    v3 = ppv;
    v4 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64))(*(_QWORD *)ppv + 72LL);
    sub_18001D3AC((__int64 *)(a1 + 72));
    v2 = v4(v3, *(_QWORD *)(a1 + 16), a1 + 72);
  }
  sub_18001D3AC((__int64 *)&ppv);
  return (unsigned int)v2;
}
