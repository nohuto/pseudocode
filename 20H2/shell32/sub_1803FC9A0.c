/*
 * XREFs of sub_1803FC9A0 @ 0x1803FC9A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803FC9A0(__int64 a1, __int64 a2, unsigned int a3)
{
  HRESULT v5; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v5 = CoCreateInstance(&stru_18064FEC8, 0LL, 1u, &stru_180641DB0, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, a2, 3LL);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 88LL))(ppv, a3);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL);
    }
  }
  sub_18001D3AC((__int64 *)&ppv);
  return (unsigned int)v5;
}
