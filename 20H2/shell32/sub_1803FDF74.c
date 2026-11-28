/*
 * XREFs of sub_1803FDF74 @ 0x1803FDF74
 * Callers:
 *     sub_1803FB150 @ 0x1803FB150 (sub_1803FB150.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1803FDF74(__int64 a1)
{
  char v2; // bl
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v2 = 1;
  if ( CoCreateInstance(&stru_18064FEC8, 0LL, 1u, &stru_180641DB0, &ppv) < 0
    || (*(int (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, a1, 1LL) < 0 )
  {
    v2 = 0;
  }
  sub_18001D3AC((__int64 *)&ppv);
  return v2;
}
