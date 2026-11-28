/*
 * XREFs of _lambda_e6c768311536aca8077e1589090d1fda_::operator() @ 0x180201A54
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e6c768311536aca8077e1589090d1fda___::Run @ 0x1802048E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e6c768311536aca8077e1589090d1fda___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002EA20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800B2FAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800B3B4C (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180137BF4 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801E5648 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801ECE84 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??$As@UIInspectable@@@?$ComPtr@VRadialControllerMenuItemInvokedArgs@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801F9630 (--$As@UIInspectable@@@-$ComPtr@VRadialControllerMenuItemInvokedArgs@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_e6bbda2c5694284ee8406e568506cc02__Windows::Foundation::IEventHandler_IInspectable_____ptr64___ @ 0x1801FA4C4 (Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_e6bbda2c5694284ee8406e568506cc02__Windo.c)
 *     ??0RadialControllerMenuItemInvokedArgs@@QEAA@XZ @ 0x1801FFC98 (--0RadialControllerMenuItemInvokedArgs@@QEAA@XZ.c)
 *     ??1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802008F0 (--1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExperience@PlatformExtensions@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802042F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExper.c)
 *     ?StartActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAAXPEBG@Z @ 0x180205610 (-StartActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_e6c768311536aca8077e1589090d1fda_::operator()(__int64 *a1)
{
  RadialControllerMenuItemInvokedArgs *v2; // rbx
  void *v3; // rdi
  RadialControllerMenuItemInvokedArgs *v4; // rax
  RadialControllerMenuItemInvokedArgs *v5; // rsi
  int v6; // edi
  int v7; // eax
  __int64 v8; // rdi
  volatile int *v9; // rbx
  volatile int *v10; // rdx
  __int64 v12; // [rsp+28h] [rbp-E0h] BYREF
  RadialControllerMenuItemInvokedArgs *v13; // [rsp+30h] [rbp-D8h] BYREF
  volatile int *v14; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v15; // [rsp+40h] [rbp-C8h] BYREF
  __int64 *v16; // [rsp+50h] [rbp-B8h]
  __int64 v17; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A8h] BYREF
  RTL_SRWLOCK *v19[2]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD Parameter[4]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v21[40]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v19[1] = (RTL_SRWLOCK *)-2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"InvokeCustomInputDialMenuItem");
  v21[0] = &InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::`vftable';
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::StartActivity(
    (InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *)v21,
    (const unsigned __int16 *)a1[2]);
  v2 = 0LL;
  v13 = 0LL;
  v3 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  v5 = 0LL;
  if ( v3 )
  {
    memset_0(v3, 0, 0x48uLL);
    v4 = RadialControllerMenuItemInvokedArgs::RadialControllerMenuItemInvokedArgs((RadialControllerMenuItemInvokedArgs *)v3);
    v2 = v4;
    v13 = v4;
    v5 = v4;
  }
  if ( v4 )
  {
    *((_DWORD *)v2 + 16) = *((_DWORD *)a1 + 2);
    v12 = 0LL;
    v7 = Microsoft::WRL::ComPtr<RadialControllerMenuItemInvokedArgs>::As<IInspectable>((__int64)&v13, &v12);
    v6 = v7;
    if ( v7 >= 0 )
    {
      CRPCTimeout::CRPCTimeout(Parameter, 0x3E8u);
      v18 = v12;
      v17 = 0LL;
      v8 = *a1;
      *((_QWORD *)&v15 + 1) = &v17;
      v16 = &v18;
      v14 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v19, (RTL_SRWLOCK *)(v8 + 40));
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
        (__int64 *)&v14,
        (__int64 *)(v8 + 32));
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v19);
      v9 = v14;
      if ( v14
        && (v6 = Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_e6bbda2c5694284ee8406e568506cc02__Windows::Foundation::IEventHandler_IInspectable_____ptr64___(
                   (_QWORD **)&v15 + 1,
                   v14,
                   (RTL_SRWLOCK *)(v8 + 32)),
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
              (__int64)v9,
              v10),
            v6 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          80LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v6);
      }
      else
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v21);
        v6 = 0;
      }
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        80LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)v7);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v12);
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      80LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)0x8007000ELL);
  }
  if ( v5 )
  {
    v13 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(v5);
  }
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::~InvokeCustomInputDialMenuItem((InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *)v21);
  return (unsigned int)v6;
}
