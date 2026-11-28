/*
 * XREFs of ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x18012F6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000C600 (--$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000C6C0 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z @ 0x18000D438 (-_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000E288 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ??0?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000E390 (--0-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PE.c)
 *     ?Stop@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000E434 (-Stop@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043298 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1HideComponent@CUITelemetry@@QEAA@XZ @ 0x18012EDAC (--1HideComponent@CUITelemetry@@QEAA@XZ.c)
 *     ?StartActivity@HideComponent@CUITelemetry@@QEAAXKI@Z @ 0x1801309A8 (-StartActivity@HideComponent@CUITelemetry@@QEAAXKI@Z.c)
 *     ?_TryHideComponent@ComponentUIPlugin@@AEAAJW4CRSComponentStateFlags@ViewEventHandlers@OneCore@Internal@Windows@@PEAUIViewWrapper@ViewManagerInterop@Shell@56@@Z @ 0x1801329C8 (-_TryHideComponent@ComponentUIPlugin@@AEAAJW4CRSComponentStateFlags@ViewEventHandlers@OneCore@In.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ComponentUIPlugin::HideComponent(ComponentUIPlugin *this, unsigned int a2, unsigned int a3)
{
  int IsHostProcessOwnerOfComponent; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int8 v22[8]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v23; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C8h] BYREF
  _RTL_CRITICAL_SECTION *v26[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v27[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v26[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v27,
    (__int64)"HideComponent");
  v27[0] = &CUITelemetry::HideComponent::`vftable';
  CUITelemetry::HideComponent::StartActivity((CUITelemetry::HideComponent *)v27, a2, a3);
  v22[0] = 0;
  IsHostProcessOwnerOfComponent = ComponentUIPlugin::_IsHostProcessOwnerOfComponent(
                                    (ComponentUIPlugin *)((char *)this - 112),
                                    a2,
                                    a3,
                                    v22);
  v7 = IsHostProcessOwnerOfComponent;
  if ( IsHostProcessOwnerOfComponent >= 0 )
  {
    if ( !v22[0] )
    {
      v7 = -2147024891;
      v8 = 2147942405LL;
      v9 = 202LL;
      goto LABEL_5;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
    v26[0] = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int8 *))(**((_QWORD **)this + 18) + 112LL))(
            *((_QWORD *)this + 18),
            a3,
            &v22[4]);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        205LL,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v10);
LABEL_25:
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v26);
      goto LABEL_26;
    }
    v25 = 0LL;
    v11 = *((_QWORD *)this + 18);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v25);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 88LL))(v11, a3, &v25);
    v7 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        207LL,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v12);
LABEL_24:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v25);
      goto LABEL_25;
    }
    v24 = 0LL;
    v13 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
            &v25,
            (__int64)&v24);
    v7 = v13;
    if ( v13 >= 0 )
    {
      *(_DWORD *)&v22[4] &= ~1u;
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 18) + 120LL))(*((_QWORD *)this + 18), a3);
      v7 = v13;
      if ( v13 >= 0 )
      {
        wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService(v16, v15, v17);
        v23 = 0LL;
        v18 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
                &v24,
                (__int64)&v23);
        v7 = v18;
        if ( v18 >= 0 )
        {
          v18 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v23 + 88LL))(
                  v23,
                  L"CUI_IsShowRequested",
                  0LL);
          v7 = v18;
          if ( v18 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
            v13 = ComponentUIPlugin::_TryHideComponent(v20, *(unsigned int *)&v22[4], v24);
            v7 = v13;
            if ( v13 >= 0 )
            {
              wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((CUITelemetry::WindowReadyForPresentation *)v27);
              v7 = 0;
              goto LABEL_23;
            }
            v14 = 220LL;
            goto LABEL_21;
          }
          v19 = 217LL;
        }
        else
        {
          v19 = 216LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          (const char *)(unsigned int)v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
LABEL_23:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
        goto LABEL_24;
      }
      v14 = 211LL;
    }
    else
    {
      v14 = 209LL;
    }
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_23;
  }
  v8 = (unsigned int)IsHostProcessOwnerOfComponent;
  v9 = 201LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)v8);
LABEL_26:
  CUITelemetry::HideComponent::~HideComponent((CUITelemetry::HideComponent *)v27);
  return v7;
}
