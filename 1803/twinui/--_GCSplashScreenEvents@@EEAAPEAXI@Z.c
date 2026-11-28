/*
 * XREFs of ??_GCSplashScreenEvents@@EEAAPEAXI@Z @ 0x18035BDD0
 * Callers:
 *     ??_ECSplashScreenEvents@@GCI@EAAPEAXI@Z @ 0x1800738F0 (--_ECSplashScreenEvents@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSTARequiringThreadRefTaker@@UEAA@XZ @ 0x180017418 (--1CSTARequiringThreadRefTaker@@UEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002EA20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISplashScreen@Activation@ApplicationModel@Windows@@U?$CloakedIid@UISplashScreenPriv@@@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1802BAEF8 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISplashScreen@Activatio.c)
 */

// Hidden C++ exception states: #wind=4
CSplashScreenEvents *__fastcall CSplashScreenEvents::`scalar deleting destructor'(
        CSplashScreenEvents *this,
        volatile int *a2)
{
  char v2; // si
  __int64 v4; // rcx
  volatile int *v5; // rdx

  v2 = (char)a2;
  *(_QWORD *)this = &CSplashScreenEvents::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>'};
  *((_QWORD *)this + 1) = &CSplashScreenEvents::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CSplashScreenEvents::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>'};
  *((_QWORD *)this + 5) = &CSplashScreenEvents::`vftable'{for `CSTARequiringThreadRefTaker'};
  v4 = *((_QWORD *)this + 8);
  if ( v4 )
  {
    *((_QWORD *)this + 8) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v4, a2);
  }
  CSTARequiringThreadRefTaker::~CSTARequiringThreadRefTaker((CSplashScreenEvents *)((char *)this + 40));
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>(
    (__int64)this,
    v5);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
