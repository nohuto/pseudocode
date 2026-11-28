/*
 * XREFs of ??1CImmersiveSplashScreenCF@@EEAA@XZ @ 0x1803E5E14
 * Callers:
 *     ??_ECImmersiveSplashScreenCF@@EEAAPEAXI@Z @ 0x1803E5E50 (--_ECImmersiveSplashScreenCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x1801129B8 (DllRelease.c)
 */

void __fastcall CImmersiveSplashScreenCF::~CImmersiveSplashScreenCF(CImmersiveSplashScreenCF *this)
{
  *(_QWORD *)this = &CImmersiveSplashScreenCF::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 1) = &CImmersiveSplashScreenCF::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<6>,1,IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  DllRelease();
  *((_DWORD *)this + 5) = -1073741823;
}
