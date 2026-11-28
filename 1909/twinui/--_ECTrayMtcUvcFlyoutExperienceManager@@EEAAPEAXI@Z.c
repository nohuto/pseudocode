/*
 * XREFs of ??_ECTrayMtcUvcFlyoutExperienceManager@@EEAAPEAXI@Z @ 0x18021ECE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISplashScreen@Activation@ApplicationModel@Windows@@U?$CloakedIid@UISplashScreenPriv@@@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18011B324 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISplashScreen@Activatio.c)
 */

CTrayMtcUvcFlyoutExperienceManager *__fastcall CTrayMtcUvcFlyoutExperienceManager::`vector deleting destructor'(
        CTrayMtcUvcFlyoutExperienceManager *this,
        char a2)
{
  __int64 v4; // rax
  volatile int *v5; // rdx

  *(_QWORD *)this = &CTrayMtcUvcFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ITrayMtcUvcFlyoutExperienceManager,Windows::Foundation::IClosable>'};
  *((_QWORD *)this + 1) = &CTrayMtcUvcFlyoutExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CTrayMtcUvcFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>'};
  *((_QWORD *)this + 5) = &CTrayMtcUvcFlyoutExperienceManager::`vftable'{for `SingleViewShellExperienceEventHandler'};
  v4 = *((_QWORD *)this + 6);
  if ( v4 )
    *(_QWORD *)(v4 + 368) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>(
    (__int64)this,
    v5);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
