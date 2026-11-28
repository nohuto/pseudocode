/*
 * XREFs of sub_180530ED8 @ 0x180530ED8
 * Callers:
 *     sub_180529950 @ 0x180529950 (sub_180529950.c)
 *     sub_18052DB10 @ 0x18052DB10 (sub_18052DB10.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180530ED8(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  unsigned int v4; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+48h] [rbp-20h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h] BYREF

  v4 = 0;
  v9 = a3;
  *a4 = 0;
  if ( a3
    && (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64 *, const IID *, _QWORD, __int64 *))(*(_QWORD *)a1 + 80LL))(
         a1,
         0LL,
         1LL,
         &v9,
         &stru_180604A30,
         0LL,
         &v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 24LL))(v8, 0LL, &pv) >= 0 && pv )
    {
      v4 = 1;
      sub_180055790(a4, 1024LL, (__int64)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v4;
}
