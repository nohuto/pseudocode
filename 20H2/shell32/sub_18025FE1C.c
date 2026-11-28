/*
 * XREFs of sub_18025FE1C @ 0x18025FE1C
 * Callers:
 *     sub_18025FD94 @ 0x18025FD94 (sub_18025FD94.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18025FE1C(__int64 a1, unsigned int a2, _DWORD *a3)
{
  HRESULT v6; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0;
  v6 = CoCreateInstance(&stru_18064FFD8, 0LL, 3u, &stru_18062CD88, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _DWORD *, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           a1,
           a2,
           a3,
           0LL);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
