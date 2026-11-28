/*
 * XREFs of sub_180343F90 @ 0x180343F90
 * Callers:
 *     sub_1803411B0 @ 0x1803411B0 (sub_1803411B0.c)
 *     sub_180344E50 @ 0x180344E50 (sub_180344E50.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180343E8C @ 0x180343E8C (sub_180343E8C.c)
 *     sub_18039116C @ 0x18039116C (sub_18039116C.c)
 */

HRESULT __fastcall sub_180343F90(__int64 a1, _DWORD *a2)
{
  HRESULT result; // eax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 1;
  result = sub_180343E8C(a1, (__int64)&stru_1805F46A0, (__int64)&v5);
  if ( result >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v5 + 40LL))(v5, 2147581953LL, &pv) >= 0 )
    {
      sub_18039116C(pv, a2);
      CoTaskMemFree(pv);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
