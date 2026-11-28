/*
 * XREFs of sub_1802B3B10 @ 0x1802B3B10
 * Callers:
 *     sub_1802B1BB0 @ 0x1802B1BB0 (sub_1802B1BB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1802B3B10()
{
  HRESULT v0; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v0 = CoCreateInstance(&stru_180630480, 0LL, 1u, &stru_1806000D8, &ppv);
  if ( v0 >= 0 )
  {
    v0 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           L"Microsoft.System",
           0LL,
           0LL);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v0;
}
