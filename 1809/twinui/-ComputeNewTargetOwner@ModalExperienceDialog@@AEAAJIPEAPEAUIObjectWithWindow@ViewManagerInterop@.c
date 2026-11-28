/*
 * XREFs of ?ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1802ADA10
 * Callers:
 *     _lambda_102cce4aad09bf402b403fee8e15aba1_::operator() @ 0x1802AC490 (_lambda_102cce4aad09bf402b403fee8e15aba1_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800377D8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_1800377D8.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005DBB0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Deta.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005E090 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellCompone.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800F5AAC (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ??$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D82E8 (--$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIInspecta.c)
 *     ??$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@$$QEAPEAUHWND__@@@Z @ 0x1802A99A8 (--$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalExperienceDialog::ComputeNewTargetOwner(
        ModalExperienceDialog *this,
        int a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow **a3)
{
  HWND v4; // r14
  const GUID *v6; // rcx
  __int64 v7; // r8
  _DWORD *v8; // r11
  _DWORD *v9; // rdx
  int CanCastTo; // ebx
  __int64 v11; // r10
  const GUID *v12; // r11
  __int64 v13; // rdx
  int v14; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rbx
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rcx
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v24; // rax
  __int64 v25; // rcx
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v27; // [rsp+30h] [rbp-20h] BYREF
  __int64 v28; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v29[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v31; // [rsp+80h] [rbp+30h] BYREF
  HWND Ancestor; // [rsp+90h] [rbp+40h] BYREF
  __int64 v33; // [rsp+98h] [rbp+48h] BYREF

  v29[1] = -2LL;
  v4 = (HWND)a2;
  *a3 = 0LL;
  v29[0] = 0LL;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v33);
  v33 = 0LL;
  if ( InlineIsEqualGUID(&GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    v33 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::CanCastTo(
                  v7 + 8,
                  v8,
                  &v33);
    if ( CanCastTo == -2147467262 )
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::CanCastTo(
                    v11 + 40,
                    v9,
                    &v33);
      if ( CanCastTo == -2147467262 )
        CanCastTo = -2147467262;
    }
    if ( CanCastTo == -2147467262 )
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::CanCastTo(
                    v11 + 104,
                    v12);
    if ( CanCastTo < 0 )
    {
      v13 = 2890LL;
LABEL_16:
      v15 = (unsigned int)CanCastTo;
      goto LABEL_17;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 8LL))(v33);
  }
  v14 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, _QWORD *))(*(_QWORD *)v33 + 24LL))(
          v33,
          &unk_180513DB0,
          &GUID_0f9d5f79_22ef_4898_88f4_9b5c3ad2b5fe,
          v29);
  CanCastTo = v14;
  if ( v14 < 0 )
  {
    v15 = (unsigned int)v14;
    v13 = 2891LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)v15);
    goto LABEL_39;
  }
  if ( !(_DWORD)v4 )
  {
    CanCastTo = -2147023728;
    v13 = 2894LL;
    goto LABEL_16;
  }
  v28 = 0LL;
  v16 = v29[0];
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v28);
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, (unsigned int)v4, &v28) >= 0 )
    goto LABEL_25;
  if ( (*((_BYTE *)this + 200) & 1) != 0 || (unsigned int)IsShellManagedWindow(v4) )
  {
    Ancestor = GetAncestor(v4, 2u);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v28);
    v19 = Microsoft::WRL::Details::MakeAndInitialize<SimpleWindowChainLink,IInspectable,HWND__ *>(
            &v28,
            (__int64 *)&Ancestor);
    CanCastTo = v19;
    if ( v19 < 0 )
    {
      v17 = (unsigned int)v19;
      v18 = 2903LL;
      goto LABEL_24;
    }
LABEL_25:
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>(
      &v28,
      (__int64 *)&v27);
    if ( !v27 )
    {
      CanCastTo = -2147023728;
      v20 = 2147943568LL;
      v21 = 2914LL;
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)v20);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      goto LABEL_38;
    }
    v31 = 0;
    v22 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *, int *))(*(_QWORD *)v27 + 48LL))(
            v27,
            &v31);
    CanCastTo = v22;
    if ( v22 < 0 )
    {
      v21 = 2917LL;
LABEL_32:
      v20 = (unsigned int)v22;
      goto LABEL_33;
    }
    v23 = *((_QWORD *)this + 26);
    if ( v23 )
    {
      v22 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v23 + 48LL))(v23, &Ancestor);
      CanCastTo = v22;
      if ( v22 < 0 )
      {
        v21 = 2925LL;
        goto LABEL_32;
      }
      if ( v31 == (_DWORD)Ancestor )
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
          (__int64 *)&v27,
          (__int64 *)this + 26);
    }
    v24 = v27;
    v27 = 0LL;
    *a3 = v24;
    CanCastTo = 0;
    goto LABEL_37;
  }
  CanCastTo = -2147024809;
  v17 = 2147942487LL;
  v18 = 2908LL;
LABEL_24:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)v17);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v28);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v33);
  v25 = v29[0];
  if ( v29[0] )
  {
    v29[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  return (unsigned int)CanCastTo;
}
