/*
 * XREFs of sub_1803F35E8 @ 0x1803F35E8
 * Callers:
 *     sub_1803F3C3C @ 0x1803F3C3C (sub_1803F3C3C.c)
 *     sub_1803F42D0 @ 0x1803F42D0 (sub_1803F42D0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803F35E8(_QWORD *a1)
{
  HRESULT v2; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  *a1 = 0LL;
  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_180653098, 0LL, 4u, &stru_180641688, &ppv);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *))(*(_QWORD *)ppv + 40LL))(ppv, a1);
  sub_18001D3AC((__int64 *)&ppv);
  return (unsigned int)v2;
}
