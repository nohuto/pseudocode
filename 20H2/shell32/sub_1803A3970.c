/*
 * XREFs of sub_1803A3970 @ 0x1803A3970
 * Callers:
 *     sub_1803A3A40 @ 0x1803A3A40 (sub_1803A3A40.c)
 * Callees:
 *     sub_1800B1780 @ 0x1800B1780 (sub_1800B1780.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803A3970(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 2147647488LL, &pv);
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    v6 = sub_1800B1780(a1, (const WCHAR *)pv, &v9);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 104LL))(v9, a2, a3);
    CoTaskMemFree(pv);
    sub_1800E2310(&v9);
  }
  return (unsigned int)v6;
}
