/*
 * XREFs of ??$as@UIObjectWithSite@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@impl@winrt@@YG?AU?$com_ptr@UIObjectWithSite@@@1@PAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x69983745
 * Callers:
 *     ?PopulateHostShellExecuteRequest@@YG?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@ABU_SHELLEXECUTEINFOW@@@Z @ 0x699846E7 (-PopulateHostShellExecuteRequest@@YG-AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AB.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 */

_DWORD *__fastcall winrt::impl::as<IObjectWithSite,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>(
        _DWORD *a1,
        _DWORD *a2)
{
  _DWORD *v3; // eax
  int v4; // eax
  _DWORD *v6; // [esp+10h] [ebp-8h] BYREF

  v6 = a1;
  if ( a2 )
  {
    v3 = (_DWORD *)*a2;
    v6 = 0;
    v4 = ((int (__thiscall *)(_DWORD, _DWORD *, int *, _DWORD **))*v3)(
           *v3,
           a2,
           winrt::impl::guid_storage<IObjectWithSite>::value,
           &v6);
    winrt::check_hresult(v4);
    *a1 = v6;
  }
  else
  {
    *a1 = 0;
  }
  return a1;
}
