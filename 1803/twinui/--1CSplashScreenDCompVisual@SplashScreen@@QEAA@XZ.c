/*
 * XREFs of ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x1803D5DD8
 * Callers:
 *     ??1?$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U?$default_delete@VCSplashScreenDCompVisual@SplashScreen@@@wistd@@@wistd@@QEAA@XZ @ 0x180299C58 (--1-$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U-$default_delete@VCSplashScreenDCompVis.c)
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ @ 0x180299C80 (--1ComponentUIHostedActivationManager@@EEAA@XZ.c)
 *     _lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator() @ 0x18029A04C (_lambda_f8f4da277c4e3eaa497e0049082f70e8_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CancelPendingComTaskPoolTasks@@YAXK_N@Z @ 0x18024E050 (-CancelPendingComTaskPoolTasks@@YAXK_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SplashScreen::CSplashScreenDCompVisual::~CSplashScreenDCompVisual(
        SplashScreen::CSplashScreenDCompVisual *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  CancelPendingComTaskPoolTasks(*((_DWORD *)this + 38));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 14);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 12);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  std::wstring::_Tidy((void **)this, 1, 0LL);
}
