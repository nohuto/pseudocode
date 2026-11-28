/*
 * XREFs of sub_18034B57C @ 0x18034B57C
 * Callers:
 *     sub_18034B420 @ 0x18034B420 (sub_18034B420.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18034B6B4 @ 0x18034B6B4 (sub_18034B6B4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18034B57C(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        FILETIME *lpFileTime2,
        __int64 a8)
{
  int v10; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF

  v14 = 0LL;
  v10 = QuerySourceCreateFromKey(a1, a3, 0LL, &unk_1805F3FA8, &v14);
  if ( v10 >= 0 )
  {
    v13 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 24LL))(v14, &v13);
    if ( v10 >= 0 )
    {
      while ( 1 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v13 + 24LL))(v13, 1LL, &pv);
        if ( v10 )
          break;
        sub_18034B6B4(a2, (int)pv, a4, a5, a6, lpFileTime2, a8);
        CoTaskMemFree(pv);
      }
      if ( v10 == 1 )
        v10 = 0;
    }
    sub_1800E2310(&v13);
  }
  sub_1800E2310(&v14);
  return (unsigned int)v10;
}
