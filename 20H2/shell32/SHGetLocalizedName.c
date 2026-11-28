/*
 * XREFs of SHGetLocalizedName @ 0x18022DD60
 * Callers:
 *     sub_18022D104 @ 0x18022D104 (sub_18022D104.c)
 *     sub_180443430 @ 0x180443430 (sub_180443430.c)
 *     sub_180479C9C @ 0x180479C9C (sub_180479C9C.c)
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022CB64 @ 0x18022CB64 (sub_18022CB64.c)
 */

HRESULT __stdcall SHGetLocalizedName(PCWSTR pszPath, PWSTR pszResModule, UINT cch, int *pidsRes)
{
  __int64 v8; // rdx
  HRESULT v9; // edi
  HRESULT v10; // ebx
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF

  v9 = sub_18004C280();
  v10 = v9;
  if ( v9 >= 0 )
  {
    v12 = 0LL;
    v10 = sub_18022CB64(pszPath, v8, &v12);
    if ( v10 >= 0 )
      v10 = (*(__int64 (__fastcall **)(__int64, PWSTR, _QWORD, int *))(*(_QWORD *)v12 + 24LL))(
              v12,
              pszResModule,
              cch,
              pidsRes);
    sub_1800E2310(&v12);
  }
  if ( !v9 )
    CoUninitialize();
  return v10;
}
