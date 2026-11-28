/*
 * XREFs of sub_1803EAE40 @ 0x1803EAE40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_1803EAE40()
{
  HRESULT v0; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  v0 = CoCreateInstance(&stru_180630480, 0LL, 0x17u, &stru_1806000D8, &ppv);
  if ( v0 >= 0 )
    v0 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           L"Microsoft.ProgramsAndFeatures",
           0LL,
           0LL);
  sub_1800E2310((__int64 *)&ppv);
  return (unsigned int)v0;
}
