/*
 * XREFs of sub_1803FD680 @ 0x1803FD680
 * Callers:
 *     sub_1803FBAD0 @ 0x1803FBAD0 (sub_1803FBAD0.c)
 *     sub_1803FC3A0 @ 0x1803FC3A0 (sub_1803FC3A0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803FBDCC @ 0x1803FBDCC (sub_1803FBDCC.c)
 *     sub_1803FDC8C @ 0x1803FDC8C (sub_1803FDC8C.c)
 *     sub_1805553E4 @ 0x1805553E4 (sub_1805553E4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803FD680(__int64 a1, const WCHAR *a2, unsigned __int8 a3)
{
  int v3; // esi
  int v5; // ebx
  HRESULT v6; // eax
  char v8; // [rsp+28h] [rbp-48h]
  LPVOID ppv; // [rsp+40h] [rbp-30h] BYREF
  char *v10; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-18h]

  v3 = a3;
  v8 = 0;
  v5 = sub_1803FDC8C(a1, a2, 0LL, 0LL, 0, v8, a3);
  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v6 = CoCreateInstance(&stru_18064FEC8, 0LL, 1u, &stru_180641DB0, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, a2, v3 ^ 1u);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL);
  }
  if ( v5 >= 0 )
    v5 = v6;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  sub_1800B14A0((__int64)&v10);
  v11 = -1LL;
  v12 = -1LL;
  if ( sub_1803FBDCC(a2, &v10) >= 0 )
    sub_1805553E4(v10);
  sub_1800B14A0((__int64)&v10);
  sub_18001D3AC((__int64 *)&ppv);
  return (unsigned int)v5;
}
