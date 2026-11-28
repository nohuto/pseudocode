/*
 * XREFs of ??$as@UIObjectWithSite@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@impl@winrt@@YA?AU?$com_ptr@UIObjectWithSite@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1801DB35C
 * Callers:
 *     ?PopulateHostShellExecuteRequest@@YA?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AEBU_SHELLEXECUTEINFOW@@@Z @ 0x1801DE4A0 (-PopulateHostShellExecuteRequest@@YA-AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AE.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801BAFB0 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::impl::as<IObjectWithSite,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD **))
{
  __int64 (__fastcall **v3)(_QWORD, void *, _QWORD **); // rax
  signed int v4; // eax
  _QWORD *v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = a1;
  if ( a2 )
  {
    v3 = *a2;
    v6 = 0LL;
    v4 = (*v3)(a2, &winrt::impl::guid_storage<IObjectWithSite>::value, &v6);
    if ( v4 < 0 )
      winrt::throw_hresult(v4);
    *a1 = v6;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
