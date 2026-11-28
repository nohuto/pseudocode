/*
 * XREFs of ?SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z @ 0x180069410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800207EC (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180057CE0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E110 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x1800693C4 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ??1SuscribeToComponentRelationshipStore@CUITelemetry@@QEAA@XZ @ 0x18006A0D0 (--1SuscribeToComponentRelationshipStore@CUITelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SuscribeToComponentRelationshipStore@CUITelemetry@@QEAAXXZ @ 0x18006A430 (-StartActivity@SuscribeToComponentRelationshipStore@CUITelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18006A5B8 (-Stop@-$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ??0?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18006A774 (--0-$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@P.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006B298 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIPlugin::SubscribeToServices(ComponentUIPlugin *this, struct IServiceProvider *a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rsi
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rcx
  _OWORD *v11; // rdi
  _OWORD *v12; // rax
  _OWORD *v13; // rbx
  _OWORD *v14; // r14
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rbx
  HSTRING *v16; // rax
  int v17; // eax
  int v18; // eax
  __int64 v19; // rsi
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v24; // [rsp+40h] [rbp-C8h]
  __int64 string; // [rsp+50h] [rbp-B8h]
  _BYTE string_8[24]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v27[40]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  string = -2LL;
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v27);
  v27[0] = &CUITelemetry::SuscribeToComponentRelationshipStore::`vftable';
  CUITelemetry::SuscribeToComponentRelationshipStore::StartActivity((CUITelemetry::SuscribeToComponentRelationshipStore *)v27);
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 22, (__int64)a2);
  v4 = *((_QWORD *)this + 22);
  v5 = (_QWORD *)((char *)this + 184);
  v6 = *((_QWORD *)this + 23);
  if ( v6 )
  {
    *v5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v4 + 24LL))(
         v4,
         &SID_ViewEventDispatcher,
         &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
         (char *)this + 184);
  v8 = v7;
  if ( v7 < 0 )
  {
    v21 = 522LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_15;
  }
  v9 = *((_QWORD *)this + 22);
  v10 = *((_QWORD *)this + 27);
  if ( v10 )
  {
    *((_QWORD *)this + 27) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v7 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v9 + 24LL))(
         v9,
         &GUID_998b4eac_6ac8_4db4_a28d_cf69c0d23e4b,
         &GUID_998b4eac_6ac8_4db4_a28d_cf69c0d23e4b,
         (char *)this + 216);
  v8 = v7;
  if ( v7 < 0 )
  {
    v21 = 525LL;
    goto LABEL_18;
  }
  *(_QWORD *)&v24 = ComponentUIPlugin::_OnViewEvent;
  DWORD2(v24) = 0;
  *(_QWORD *)string_8 = (char *)this - 40;
  *(_OWORD *)&string_8[8] = v24;
  v11 = 0LL;
  v12 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  v14 = 0LL;
  if ( v12 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>((__int64)v12);
    v13[1] = *(_OWORD *)string_8;
    *((_QWORD *)v13 + 4) = *(_QWORD *)&string_8[16];
    *(_QWORD *)v13 = off_18044D868;
    v11 = v13;
    v14 = v13;
  }
  *(_QWORD *)&v24 = v11;
  v15 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v5;
  v16 = Windows::Internal::StringReference::StringReference(
          (HSTRING *)string_8,
          L"Windows.Internal.ShellExperience.ComponentUI");
  v17 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _OWORD *, _QWORD, HSTRING, char *))(*v15)[6])(
          v15,
          v11,
          0LL,
          *v16,
          (char *)this + 192);
  v8 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x211,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v17);
  }
  else
  {
    wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService();
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v18 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v5)(
            *v5,
            &GUID_58c1ac38_4edf_4ada_aa81_375958b4c848,
            &v23);
    v8 = v18;
    if ( v18 < 0 )
    {
      v22 = 537LL;
    }
    else
    {
      v19 = v23;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)this + 26);
      v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v19 + 24LL))(
              v19,
              *((_QWORD *)this + 24),
              (char *)this + 208);
      v8 = v18;
      if ( v18 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v27);
        v8 = 0;
        goto LABEL_13;
      }
      v22 = 538LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  }
LABEL_13:
  if ( v14 )
  {
    *(_QWORD *)&v24 = 0LL;
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v11 + 16LL))(v11);
  }
LABEL_15:
  CUITelemetry::SuscribeToComponentRelationshipStore::~SuscribeToComponentRelationshipStore((CUITelemetry::SuscribeToComponentRelationshipStore *)v27);
  return v8;
}
