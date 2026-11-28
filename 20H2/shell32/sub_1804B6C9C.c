/*
 * XREFs of sub_1804B6C9C @ 0x1804B6C9C
 * Callers:
 *     sub_1804B7D34 @ 0x1804B7D34 (sub_1804B7D34.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1804B6C9C(const IID *a1, __int64 a2)
{
  HRESULT result; // eax
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  result = CoCreateInstance(a1, 0LL, 1u, &stru_18060C2B8, &ppv);
  if ( result >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, __int64 (__fastcall *)(__int64, __int64), __int64))(*(_QWORD *)ppv + 24LL))(
      ppv,
      sub_1804B69A0,
      a2);
    return (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return result;
}
