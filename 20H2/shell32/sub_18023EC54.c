/*
 * XREFs of sub_18023EC54 @ 0x18023EC54
 * Callers:
 *     sub_180240E30 @ 0x180240E30 (sub_180240E30.c)
 *     sub_180241280 @ 0x180241280 (sub_180241280.c)
 *     sub_180241420 @ 0x180241420 (sub_180241420.c)
 *     sub_180241550 @ 0x180241550 (sub_180241550.c)
 *     sub_180242B34 @ 0x180242B34 (sub_180242B34.c)
 *     sub_180522DC4 @ 0x180522DC4 (sub_180522DC4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_818_0 @ 0x1801C1D64 (SHELL32_818_0.c)
 */

__int64 __fastcall sub_18023EC54(
        const OLECHAR *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        void **a7)
{
  int v10; // ebx
  __int64 v12; // [rsp+70h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-40h] BYREF

  *a7 = 0LL;
  v10 = CoCreateInstance(&stru_180603C20, 0LL, 1u, &stru_180624508, &ppv);
  if ( v10 >= 0 )
  {
    v12 = 0LL;
    v10 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64, _QWORD, const WCHAR *, _QWORD, _QWORD, _QWORD, int, const IID *, __int64 *))(*(_QWORD *)ppv + 112LL))(
            ppv,
            a3,
            a4,
            a5,
            0LL,
            &pszStart,
            0LL,
            0LL,
            0LL,
            8,
            &stru_1805FABD0,
            &v12);
    if ( v10 >= 0 )
    {
      v10 = SHELL32_818_0(
              a1,
              0LL,
              a3,
              0,
              (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))v12,
              (IID *)&stru_18060E120,
              a7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v10;
}
