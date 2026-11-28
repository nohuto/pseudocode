/*
 * XREFs of sub_1804AC304 @ 0x1804AC304
 * Callers:
 *     sub_1804ABF74 @ 0x1804ABF74 (sub_1804ABF74.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180393518 @ 0x180393518 (sub_180393518.c)
 *     sub_1804AC168 @ 0x1804AC168 (sub_1804AC168.c)
 */

__int64 __fastcall sub_1804AC304(__int64 a1, __int64 a2)
{
  int v2; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  LPVOID v5; // [rsp+48h] [rbp-20h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h] BYREF

  v2 = sub_1804AC168(a1, a2, (__int64)&stru_180605F50, &v6);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, LPVOID *, _QWORD, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &pv,
           0LL,
           0LL,
           0LL,
           &v5);
    if ( v2 >= 0 )
    {
      v2 = sub_180393518((__int64)pv, (const WCHAR *)v5);
      CoTaskMemFree(pv);
      CoTaskMemFree(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v2;
}
