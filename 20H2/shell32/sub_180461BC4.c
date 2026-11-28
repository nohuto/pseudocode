/*
 * XREFs of sub_180461BC4 @ 0x180461BC4
 * Callers:
 *     sub_1804620C4 @ 0x1804620C4 (sub_1804620C4.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemInKnownFolder @ 0x180051B90 (SHCreateItemInKnownFolder.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800AA85C @ 0x1800AA85C (sub_1800AA85C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180461BC4(__int64 a1, __int64 a2, void **a3)
{
  __int64 (__fastcall *v5)(__int64, _QWORD, void *, const IID *, __int64 *); // rbx
  int v6; // ebx
  void *v7; // rcx
  WCHAR *v8; // rcx
  PCWSTR pszItem; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v13[128]; // [rsp+50h] [rbp-B0h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL);
  sub_18001DEC0(&v11);
  v6 = v5(a1, 0LL, &unk_1805F94A0, &stru_1805F66B8, &v11);
  if ( v6 >= 0 )
  {
    pszItem = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v11 + 24LL))(
           v11,
           67567638LL,
           0LL,
           &pszItem) >= 0 )
      goto LABEL_7;
    pv[0] = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v11 + 24LL))(v11, 458756LL, 0LL, pv);
    if ( v6 >= 0 )
    {
      v6 = sub_180056860((char *)v13, 128LL, (const char *)L"Software\\Classes\\%s\\Application", pv[0]);
      if ( v6 >= 0 )
        v6 = sub_1800AA85C(HKEY_CURRENT_USER, v13, L"AppUserModelID", 2u, (LPVOID *)&pszItem);
    }
    v7 = pv[0];
    pv[0] = 0LL;
    CoTaskMemFree(v7);
    if ( v6 >= 0 )
LABEL_7:
      v6 = SHCreateItemInKnownFolder(&stru_1805FA520, 0x4000u, pszItem, &stru_1805F46A0, a3);
    v8 = (WCHAR *)pszItem;
    pszItem = 0LL;
    CoTaskMemFree(v8);
  }
  sub_18001DEC0(&v11);
  return (unsigned int)v6;
}
