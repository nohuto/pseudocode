/*
 * XREFs of ?SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z @ 0x180132130
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000E288 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180096148 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BB154 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x18012DD98 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ??0?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18012E6AC (--0-$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@P.c)
 *     ??1SuscribeToComponentRelationshipStore@CUITelemetry@@QEAA@XZ @ 0x18012EE24 (--1SuscribeToComponentRelationshipStore@CUITelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SuscribeToComponentRelationshipStore@CUITelemetry@@QEAAXXZ @ 0x180130D8C (-StartActivity@SuscribeToComponentRelationshipStore@CUITelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180130EC4 (-Stop@-$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIPlugin::SubscribeToServices(ComponentUIPlugin *this, struct IServiceProvider *a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // r12
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdi
  _OWORD *v10; // rdi
  _OWORD *v11; // rax
  _OWORD *v12; // rbx
  _OWORD *v13; // r14
  _OWORD *v14; // rsi
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rbx
  HSTRING *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rsi
  __int64 v25; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v26; // [rsp+40h] [rbp-C8h]
  __int64 string; // [rsp+50h] [rbp-B8h]
  _BYTE string_8[24]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v29[40]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  string = -2LL;
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v29,
    (__int64)"SuscribeToComponentRelationshipStore");
  v29[0] = &CUITelemetry::SuscribeToComponentRelationshipStore::`vftable';
  CUITelemetry::SuscribeToComponentRelationshipStore::StartActivity((CUITelemetry::SuscribeToComponentRelationshipStore *)v29);
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 22, (__int64)a2);
  v4 = *((_QWORD *)this + 22);
  v5 = (_QWORD *)((char *)this + 184);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  v6 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v4 + 24LL))(
         v4,
         &SID_ViewEventDispatcher,
         &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
         (char *)this + 184);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 521LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_18;
  }
  v9 = *((_QWORD *)this + 22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  v6 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v9 + 24LL))(
         v9,
         &GUID_998b4eac_6ac8_4db4_a28d_cf69c0d23e4b,
         &GUID_998b4eac_6ac8_4db4_a28d_cf69c0d23e4b,
         (char *)this + 216);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 524LL;
    goto LABEL_5;
  }
  *(_QWORD *)&v26 = ComponentUIPlugin::_OnViewEvent;
  DWORD2(v26) = 0;
  *(_QWORD *)string_8 = (char *)this - 40;
  *(_OWORD *)&string_8[8] = v26;
  v10 = 0LL;
  v11 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  v13 = 0LL;
  v14 = 0LL;
  if ( v11 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>((__int64)v11);
    v12[1] = *(_OWORD *)string_8;
    *((_QWORD *)v12 + 4) = *(_QWORD *)&string_8[16];
    *(_QWORD *)v12 = &off_180411CE8;
    v10 = v12;
    v13 = v12;
    v14 = v12;
  }
  *(_QWORD *)&v26 = v10;
  v15 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v5;
  v16 = Windows::Internal::StringReference::StringReference(
          (HSTRING *)string_8,
          L"Windows.Internal.ShellExperience.ComponentUI");
  v17 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _OWORD *, _QWORD, HSTRING, char *))(*v15)[6])(
          v15,
          v10,
          0LL,
          *v16,
          (char *)this + 192);
  v7 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      528LL,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_16;
  }
  wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService(v19, v18, v20);
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  v21 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v5)(
          *v5,
          &GUID_58c1ac38_4edf_4ada_aa81_375958b4c848,
          &v25);
  v7 = v21;
  if ( v21 < 0 )
  {
    v22 = 536LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v21);
    v14 = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    goto LABEL_16;
  }
  v23 = v25;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v23 + 24LL))(
          v23,
          *((_QWORD *)this + 24),
          (char *)this + 208);
  v7 = v21;
  if ( v21 < 0 )
  {
    v22 = 537LL;
    goto LABEL_14;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v29);
  v7 = 0;
  v14 = v13;
LABEL_16:
  if ( v14 )
  {
    *(_QWORD *)&v26 = 0LL;
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v10 + 16LL))(v10);
  }
LABEL_18:
  CUITelemetry::SuscribeToComponentRelationshipStore::~SuscribeToComponentRelationshipStore((CUITelemetry::SuscribeToComponentRelationshipStore *)v29);
  return v7;
}
