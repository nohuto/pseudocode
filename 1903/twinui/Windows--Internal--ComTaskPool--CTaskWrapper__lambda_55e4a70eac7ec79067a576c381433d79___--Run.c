/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::Run @ 0x1803E34D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___ @ 0x1803E24E0 (wil--ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  Microsoft::WRL::AgileRef *v2; // rcx
  int v3; // eax
  CSplashScreenUIController::Init::__l8::<lambda_55e4a70eac7ec79067a576c381433d79>::()::__l5::<lambda_615991d0914bab868e5e9e4eea663edf> functor; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v6; // [rsp+50h] [rbp+8h] BYREF

  v6.ptr_ = 0LL;
  v1 = a1 + 16;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v2 = (Microsoft::WRL::AgileRef *)(*(_QWORD *)(v1 + 24) + 16LL);
  if ( v2->ptr_ )
  {
    v3 = Microsoft::WRL::AgileRef::InternalResolve(v2, &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f, (void **)&v6.ptr_);
  }
  else
  {
    v6.ptr_ = 0LL;
    v3 = -2147024809;
  }
  if ( v3 >= 0 )
  {
    functor.spConfiguration = (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)v1;
    functor.spSplashScreenUI = (Microsoft::WRL::ComPtr<ISplashScreenUI> *)&v6;
    functor.fSetWindowTitle = (const bool *)(v1 + 16);
    wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___(&functor);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
}
