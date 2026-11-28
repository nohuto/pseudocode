/*
 * XREFs of sub_1803FB990 @ 0x1803FB990
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803FDC8C @ 0x1803FDC8C (sub_1803FDC8C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803FB990(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  HRESULT v9; // ebx
  char v11; // [rsp+28h] [rbp-60h]
  LPVOID ppv; // [rsp+40h] [rbp-48h] BYREF

  v11 = 0;
  v9 = sub_1803FDC8C(a1, a2, 7LL, 0LL, 0, v11, 0);
  if ( v9 >= 0 )
  {
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    v9 = CoCreateInstance(&stru_18064FEC8, 0LL, 1u, &stru_180641DB0, &ppv);
    if ( v9 < 0
      || (v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, __int64))(*(_QWORD *)ppv + 56LL))(
                 ppv,
                 a2,
                 a3,
                 a4,
                 a5),
          v9 < 0)
      || (v9 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 104LL))(ppv), v9 < 0)
      || (v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL), v9 < 0) )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 40LL))(a1, 0LL, a2);
    }
    sub_18001D3AC((__int64 *)&ppv);
  }
  return (unsigned int)v9;
}
