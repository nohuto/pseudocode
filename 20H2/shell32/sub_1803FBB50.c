/*
 * XREFs of sub_1803FBB50 @ 0x1803FBB50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803FD8C4 @ 0x1803FD8C4 (sub_1803FD8C4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803FBB50(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v8; // [rsp+30h] [rbp-28h]
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF

  if ( a4 >= 0 )
  {
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    if ( CoCreateInstance(&stru_18064FEC8, 0LL, 1u, &stru_180641DB0, &ppv) >= 0
      && (*(int (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, a3, 2LL) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL);
    }
    sub_18001D3AC((__int64 *)&ppv);
  }
  v8 = 0;
  return sub_1803FD8C4(a1, a2, a3, (a4 >> 31) & 5, 0, 0, v8, 0);
}
