/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::Run @ 0x18040B2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___ @ 0x18040A39C (wil--ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  CSplashScreenUIController::Init::__l8::<lambda_55e4a70eac7ec79067a576c381433d79>::()::__l5::<lambda_615991d0914bab868e5e9e4eea663edf> functor; // [rsp+28h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v4; // [rsp+50h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v4.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  if ( (int)AgileGitPtr::CopyLocal(
              (AgileGitPtr *)(*(_QWORD *)(v1 + 24) + 16LL),
              &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
              (void **)&v4.ptr_) >= 0 )
  {
    functor.spSplashScreenUI = (Microsoft::WRL::ComPtr<ISplashScreenUI> *)&v4;
    functor.spConfiguration = (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)v1;
    functor.fSetWindowTitle = (const bool *)(v1 + 16);
    wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___(&functor);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
}
