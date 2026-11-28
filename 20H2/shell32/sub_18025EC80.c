/*
 * XREFs of sub_18025EC80 @ 0x18025EC80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 sub_18025EC80()
{
  HRESULT v0; // ebx
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF

  ppv = 0LL;
  v0 = CoCreateInstance(&stru_18062CC88, 0LL, 1u, &stru_18062CC78, &ppv);
  if ( v0 >= 0 )
    v0 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, wchar_t **, _DWORD, _QWORD))(*(_QWORD *)ppv + 48LL))(
           ppv,
           0LL,
           0LL,
           1LL,
           &off_1805D45C0,
           0,
           0LL);
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v0;
}
