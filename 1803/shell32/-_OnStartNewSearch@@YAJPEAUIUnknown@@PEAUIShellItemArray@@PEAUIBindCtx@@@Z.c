/*
 * XREFs of ?_OnStartNewSearch@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1801EE880
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _OnStartNewSearch(IUnknown *punk, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT v4; // ebx
  void *ppvOut; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-18h] BYREF

  v4 = CoCreateInstance(&CLSID_SearchIDListFactory, 0LL, 1u, &GUID_c0a6c367_c264_4385_a704_9088bdc3640e, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const wchar_t *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)ppv + 56LL))(
           ppv,
           0LL,
           L"item",
           0LL,
           0LL,
           &pv);
    if ( v4 >= 0 )
    {
      v4 = IUnknown_QueryService(
             punk,
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_000214e2_0000_0000_c000_000000000046,
             &ppvOut);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppvOut + 88LL))(ppvOut, pv, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
