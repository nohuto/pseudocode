/*
 * XREFs of ?OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x1802011F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801EE710 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD720 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1SettingsSingletonInitActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1801FE78C (--1SettingsSingletonInitActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801FFCC0 (-BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAA.c)
 *     ?StartActivity@SettingsSingletonInitActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180201F5C (-StartActivity@SettingsSingletonInitActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18020202C (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::OnSingletonInit(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rdi
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  int AsyncEvents; // eax
  _QWORD v9[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x8Cu,
    "OnSingletonInit",
    -2LL);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v9,
    (__int64)"SettingsSingletonInitActivity");
  v9[0] = &InputDial::InputDialTelemetry::SettingsSingletonInitActivity::`vftable';
  InputDial::InputDialTelemetry::SettingsSingletonInitActivity::StartActivity((InputDial::InputDialTelemetry::SettingsSingletonInitActivity *)v9);
  if ( *((_QWORD *)this + 54) )
    goto LABEL_11;
  v2 = operator new(0x10uLL);
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    *v2 = 0LL;
    v2[1] = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  v3 = (_QWORD *)*((_QWORD *)this + 54);
  if ( v2 != v3 )
  {
    if ( v3 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*((__int64 **)this + 54));
      operator delete(v3);
    }
    *((_QWORD *)this + 54) = v2;
    v3 = v2;
  }
  if ( v3 )
  {
LABEL_11:
    AsyncEvents = SystemSettings::RadialControllerSettings::RadialControllerSingleton::BeginCdsLoadAsyncEvents(this);
    v4 = AsyncEvents;
    if ( AsyncEvents >= 0 )
    {
      wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v9);
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        "na",
        0x99u,
        "OnSingletonInit: exit");
      v4 = 0;
      goto LABEL_15;
    }
    v5 = (unsigned int)AsyncEvents;
    v6 = 150LL;
  }
  else
  {
    v4 = -2147024882;
    v5 = 2147942414LL;
    v6 = 147LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    (const char *)v5);
LABEL_15:
  InputDial::InputDialTelemetry::SettingsSingletonInitActivity::~SettingsSingletonInitActivity((InputDial::InputDialTelemetry::SettingsSingletonInitActivity *)v9);
  return v4;
}
