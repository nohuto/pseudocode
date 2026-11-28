/*
 * XREFs of sub_1800C3874 @ 0x1800C3874
 * Callers:
 *     sub_18008C900 @ 0x18008C900 (sub_18008C900.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180033F94 @ 0x180033F94 (sub_180033F94.c)
 *     sub_1800358E4 @ 0x1800358E4 (sub_1800358E4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C3874(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  int v5; // [rsp+30h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-20h] BYREF

  v3 = sub_180033F94(dword_1806D54FC, &v5, (__int64)&stru_1805F3C20, a2);
  if ( v3 == 1 )
  {
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    v3 = CoCreateInstance(&stru_1805FC6A8, 0LL, 1u, &stru_1805F3C20, &ppv);
    if ( v3 >= 0 )
    {
      if ( v5 )
        sub_1800358E4(dword_1806D54FC, (IUnknown *)ppv);
      v3 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))ppv)(ppv, &stru_1805F3C20, a2);
    }
    sub_18001D3AC((__int64 *)&ppv);
  }
  return (unsigned int)v3;
}
