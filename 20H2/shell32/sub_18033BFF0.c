/*
 * XREFs of sub_18033BFF0 @ 0x18033BFF0
 * Callers:
 *     sub_18033BC4C @ 0x18033BC4C (sub_18033BC4C.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18033B890 @ 0x18033B890 (sub_18033B890.c)
 */

__int64 __fastcall sub_18033BFF0(__int64 a1, __int64 a2, void **a3)
{
  int v5; // ebx
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  PCWSTR pszPath; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = PSCreateMemoryPropertyStore(&stru_1805F69D8, &ppv);
  if ( v5 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    pvar.vt = 31;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, ULONG *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pvar.ulVal);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             L"LibraryDescriptionParsingPath",
             &pvar);
      PropVariantClear(&pvar);
      if ( v5 >= 0 )
      {
        v5 = sub_18033B890(
               (__int64)L"::{d84fa0c2-b0b3-4470-9345-75db0ec5a83a},ChildCLSID={267cf8a9-f4e3-41e6-95b1-af881be130ff}&",
               (__int64)ppv,
               (LPWSTR *)&pszPath);
        if ( v5 >= 0 )
        {
          v5 = SHCreateItemFromParsingName(pszPath, 0LL, &stru_1805F46A0, a3);
          CoTaskMemFree((LPVOID)pszPath);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
