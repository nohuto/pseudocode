/*
 * XREFs of ?OnViewDestroying@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180209580
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003C9A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x180208B24 (-IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180224E90 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMiracastBannerExperienceManager::OnViewDestroying(
        CMiracastBannerExperienceManager *this,
        ExperienceManagerUtils **a2)
{
  const struct _TlgProvider_t *v4; // rcx
  HWND ForegroundWindow; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rdx
  Windows::Internal *v7; // rbx
  struct IUnknown *v8; // rdx
  __int64 v10[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF

  v10[1] = -2LL;
  v4 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                        (__int64)this,
                                        (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v4 > 5u )
    TlgWrite(v4, &unk_1804FD5C2, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( a2[3] )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow == ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v6) )
    {
      v10[0] = *((_QWORD *)this + 2);
      v7 = (Windows::Internal *)v10[0];
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v10);
      Windows::Internal::IUnknown_TryToReturnActivation(v7, v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
    }
  }
  return 0LL;
}
