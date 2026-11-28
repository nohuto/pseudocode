/*
 * XREFs of ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z @ 0x18000DED0
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000C6C0 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000D8B0 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000E288 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ??0?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000E390 (--0-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PE.c)
 *     ?Stop@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000E434 (-Stop@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?StartActivity@SuspendComponent@CUITelemetry@@QEAAXKIE@Z @ 0x180019C20 (-StartActivity@SuspendComponent@CUITelemetry@@QEAAXKIE@Z.c)
 *     ??1SuspendComponent@CUITelemetry@@QEAA@XZ @ 0x180019D4C (--1SuspendComponent@CUITelemetry@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIPlugin::SetComponentViewStateToSuspendable(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 (__fastcall *v11)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64); // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v15; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v16[3]; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v17[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v16[1] = -2LL;
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v17);
  v17[0] = &CUITelemetry::SuspendComponent::`vftable';
  CUITelemetry::SuspendComponent::StartActivity((CUITelemetry::SuspendComponent *)v17, a2, a3, a4);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  v8 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper((ComponentUIPlugin *)((char *)this - 112), a2, a3, &v15);
  v9 = v8;
  if ( v8 < 0 )
  {
    v13 = 271LL;
    goto LABEL_17;
  }
  wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService();
  v16[0] = 0LL;
  v10 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
          &v15,
          (__int64)v16);
  v9 = v10;
  if ( v10 < 0 )
  {
    v14 = 276LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v10,
      (int)v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
    goto LABEL_8;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(*(_QWORD *)v16[0] + 88LL))(
          v16[0],
          L"CUI_IsSuspendable",
          a4);
  v9 = v10;
  if ( v10 < 0 )
  {
    v14 = 278LL;
    goto LABEL_13;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(*(_QWORD *)v16[0] + 88LL))(
          v16[0],
          L"CUI_IsShowRequested",
          0LL);
  v9 = v10;
  if ( v10 < 0 )
  {
    v14 = 284LL;
    goto LABEL_13;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
  v11 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)v15 + 336LL);
  if ( !a4 )
  {
    v8 = v11(v15, 3LL);
    v9 = v8;
    if ( v8 >= 0 )
      goto LABEL_7;
    v13 = 293LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v8,
      (int)v15);
    goto LABEL_8;
  }
  v8 = v11(v15, 1LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v13 = 289LL;
    goto LABEL_17;
  }
LABEL_7:
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((CUITelemetry::WindowReadyForPresentation *)v17);
  v9 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  CUITelemetry::SuspendComponent::~SuspendComponent((CUITelemetry::SuspendComponent *)v17);
  return v9;
}
