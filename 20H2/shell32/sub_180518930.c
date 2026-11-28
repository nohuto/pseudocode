/*
 * XREFs of sub_180518930 @ 0x180518930
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180518930(__int64 *a1, __int64 a2, const IID *a3, LPVOID *a4)
{
  __int64 v5; // rax
  HRESULT result; // eax
  IID rclsid; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v5 = *a1;
  rclsid = 0LL;
  result = (*(__int64 (__fastcall **)(__int64 *, IID *, __int64))(v5 + 48))(a1, &rclsid, a2);
  if ( result >= 0 )
    return CoCreateInstance(&rclsid, 0LL, 3u, a3, a4);
  return result;
}
