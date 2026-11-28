/*
 * XREFs of ?ToggleExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z @ 0x180373D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z @ 0x180373B54 (-GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z.c)
 */

__int64 __fastcall CCortanaExperienceFlow::ToggleExperience(CCortanaExperienceFlow *this, wchar_t *pszArgs)
{
  CCortanaExperienceFlow *v2; // rcx
  int ExperienceManager; // ebx
  Microsoft::WRL::Details::Dummy v4; // r8
  __int64 v5; // rax
  Microsoft::WRL::ComPtr<IImmersiveLauncherCortana> immersiveLauncher; // [rsp+20h] [rbp-48h] BYREF
  wchar_t *strRef; // [rsp+28h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v9; // [rsp+30h] [rbp-38h] BYREF

  immersiveLauncher.ptr_ = 0LL;
  strRef = pszArgs;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&immersiveLauncher);
  ExperienceManager = CCortanaExperienceFlow::GetExperienceManager(v2, &immersiveLauncher.ptr_);
  if ( ExperienceManager >= 0 )
  {
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v9, (const wchar_t **)&strRef, v4);
    ExperienceManager = immersiveLauncher.ptr_->Toggle(immersiveLauncher.ptr_, *(HSTRING__ **)(v5 + 24));
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&immersiveLauncher);
  return (unsigned int)ExperienceManager;
}
