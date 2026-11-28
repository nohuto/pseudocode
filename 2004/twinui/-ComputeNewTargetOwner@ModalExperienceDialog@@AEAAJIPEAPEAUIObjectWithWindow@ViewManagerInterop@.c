/*
 * XREFs of ?ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18029980C
 * Callers:
 *     _lambda_7707b0b22f154c810a5b0f7a708d59dc_::operator() @ 0x180298178 (_lambda_7707b0b22f154c810a5b0f7a708d59dc_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIDependentExperienceHandler@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18002CE38 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_18002CE38.c)
 *     InlineIsEqualGUID @ 0x18002E600 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18006A200 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellCompone.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180116198 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ??$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D18FC (--$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIInspecta.c)
 *     ??$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@$$QEAPEAUHWND__@@@Z @ 0x180294FA0 (--$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalExperienceDialog::ComputeNewTargetOwner(
        ModalExperienceDialog *this,
        int a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow **a3)
{
  HWND v4; // r14
  const GUID *v6; // rcx
  __int64 v7; // r10
  _DWORD *v8; // r11
  const GUID *v9; // rdx
  int CanCastTo; // ebx
  __int64 v11; // r10
  __int64 v12; // rdx
  int v13; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rbx
  __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rcx
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v23; // rax
  __int64 v24; // rcx
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v26; // [rsp+30h] [rbp-20h] BYREF
  __int64 v27; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v28[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v30; // [rsp+80h] [rbp+30h] BYREF
  HWND Ancestor; // [rsp+90h] [rbp+40h] BYREF
  __int64 v32; // [rsp+98h] [rbp+48h] BYREF

  v28[1] = -2LL;
  v4 = (HWND)a2;
  *a3 = 0LL;
  v28[0] = 0LL;
  v32 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v32);
  v32 = 0LL;
  if ( InlineIsEqualGUID(&GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    v32 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::CanCastTo(
                  v7 + 48,
                  v8,
                  &v32);
    if ( CanCastTo == -2147467262 )
      CanCastTo = -2147467262;
    if ( CanCastTo == -2147467262 )
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::CanCastTo(
                    v11 + 112,
                    v9);
    if ( CanCastTo < 0 )
    {
      v12 = 3227LL;
LABEL_15:
      v14 = (unsigned int)CanCastTo;
      goto LABEL_16;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 8LL))(v32);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, _QWORD *))(*(_QWORD *)v32 + 24LL))(
          v32,
          &unk_1804FBDD8,
          &GUID_0f9d5f79_22ef_4898_88f4_9b5c3ad2b5fe,
          v28);
  CanCastTo = v13;
  if ( v13 < 0 )
  {
    v14 = (unsigned int)v13;
    v12 = 3228LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)v14);
    goto LABEL_38;
  }
  if ( !(_DWORD)v4 )
  {
    CanCastTo = -2147023728;
    v12 = 3231LL;
    goto LABEL_15;
  }
  v27 = 0LL;
  v15 = v28[0];
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 48LL))(v15, (unsigned int)v4, &v27) >= 0 )
    goto LABEL_24;
  if ( (*((_BYTE *)this + 240) & 1) != 0 || (unsigned int)IsShellManagedWindow(v4) )
  {
    Ancestor = GetAncestor(v4, 2u);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
    v18 = Microsoft::WRL::Details::MakeAndInitialize<SimpleWindowChainLink,IInspectable,HWND__ *>(
            &v27,
            (__int64 *)&Ancestor);
    CanCastTo = v18;
    if ( v18 < 0 )
    {
      v16 = (unsigned int)v18;
      v17 = 3240LL;
      goto LABEL_23;
    }
LABEL_24:
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>(
      &v27,
      (__int64 *)&v26);
    if ( !v26 )
    {
      CanCastTo = -2147023728;
      v19 = 2147943568LL;
      v20 = 3251LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)v19);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      goto LABEL_37;
    }
    v30 = 0;
    v21 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *, int *))(*(_QWORD *)v26 + 48LL))(
            v26,
            &v30);
    CanCastTo = v21;
    if ( v21 < 0 )
    {
      v20 = 3254LL;
LABEL_31:
      v19 = (unsigned int)v21;
      goto LABEL_32;
    }
    v22 = *((_QWORD *)this + 31);
    if ( v22 )
    {
      v21 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v22 + 48LL))(v22, &Ancestor);
      CanCastTo = v21;
      if ( v21 < 0 )
      {
        v20 = 3262LL;
        goto LABEL_31;
      }
      if ( v30 == (_DWORD)Ancestor )
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
          (__int64 *)&v26,
          (__int64 *)this + 31);
    }
    v23 = v26;
    v26 = 0LL;
    *a3 = v23;
    CanCastTo = 0;
    goto LABEL_36;
  }
  CanCastTo = -2147024809;
  v16 = 2147942487LL;
  v17 = 3245LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)v16);
LABEL_37:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
LABEL_38:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v32);
  v24 = v28[0];
  if ( v28[0] )
  {
    v28[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return (unsigned int)CanCastTo;
}
