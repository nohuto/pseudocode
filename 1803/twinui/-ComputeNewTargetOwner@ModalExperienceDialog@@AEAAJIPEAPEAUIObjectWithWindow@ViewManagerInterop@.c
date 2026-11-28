/*
 * XREFs of ?ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18023F0D4
 * Callers:
 *     _lambda_7ce42232fb3bcf5165fe7254a405c3ef_::operator() @ 0x1800613E8 (_lambda_7ce42232fb3bcf5165fe7254a405c3ef_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180103ECC (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ??$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18017A994 (--$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIInspecta.c)
 *     ??$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@$$QEAPEAUHWND__@@@Z @ 0x18023B31C (--$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIWeakReferenceSource@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@9Windows@@UIHolographicViewTransitionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18023EB8C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$Impleme_ea_18023EB8C.c)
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
  _DWORD *v8; // r9
  int CanCastTo; // ebx
  __int64 v10; // rdx
  __int64 v11; // rbx
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rbx
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v22; // rax
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v24; // [rsp+30h] [rbp-20h] BYREF
  __int64 v25; // [rsp+38h] [rbp-18h] BYREF
  __int64 v26[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v28; // [rsp+80h] [rbp+30h] BYREF
  HWND Ancestor; // [rsp+90h] [rbp+40h] BYREF
  __int64 v30; // [rsp+98h] [rbp+48h] BYREF

  v26[1] = -2LL;
  v4 = (HWND)a2;
  *a3 = 0LL;
  v26[0] = 0LL;
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  v30 = 0LL;
  if ( InlineIsEqualGUID(&GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    v30 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::CanCastTo(
                  v7 + 8,
                  v8,
                  &v30);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 8LL))(v30);
  }
  if ( CanCastTo < 0 )
  {
    v10 = 2902LL;
LABEL_12:
    v13 = (unsigned int)CanCastTo;
    goto LABEL_13;
  }
  v11 = v30;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26);
  v12 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
          v11,
          &unk_1804BEF00,
          &GUID_0f9d5f79_22ef_4898_88f4_9b5c3ad2b5fe,
          v26);
  CanCastTo = v12;
  if ( v12 >= 0 )
  {
    if ( !(_DWORD)v4 )
    {
      CanCastTo = -2147023728;
      v10 = 2906LL;
      goto LABEL_12;
    }
    v25 = 0LL;
    v14 = v26[0];
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v25);
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, (unsigned int)v4, &v25) < 0 )
    {
      if ( (*((_BYTE *)this + 200) & 1) == 0 && !(unsigned int)IsShellManagedWindow(v4) )
      {
        CanCastTo = -2147024809;
        v15 = 2147942487LL;
        v16 = 2920LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)v15);
LABEL_34:
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v25);
        goto LABEL_35;
      }
      Ancestor = GetAncestor(v4, 2u);
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v25);
      v17 = Microsoft::WRL::Details::MakeAndInitialize<SimpleWindowChainLink,IInspectable,HWND__ *>(
              &v25,
              (__int64 *)&Ancestor);
      CanCastTo = v17;
      if ( v17 < 0 )
      {
        v15 = (unsigned int)v17;
        v16 = 2915LL;
        goto LABEL_20;
      }
    }
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>(
      &v25,
      (__int64 *)&v24);
    if ( !v24 )
    {
      CanCastTo = -2147023728;
      v18 = 2147943568LL;
      v19 = 2926LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)v18);
LABEL_33:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      goto LABEL_34;
    }
    v28 = 0;
    v20 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *, int *))(*(_QWORD *)v24 + 48LL))(
            v24,
            &v28);
    CanCastTo = v20;
    if ( v20 < 0 )
    {
      v19 = 2929LL;
LABEL_28:
      v18 = (unsigned int)v20;
      goto LABEL_29;
    }
    v21 = *((_QWORD *)this + 26);
    if ( v21 )
    {
      v20 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v21 + 48LL))(v21, &Ancestor);
      CanCastTo = v20;
      if ( v20 < 0 )
      {
        v19 = 2937LL;
        goto LABEL_28;
      }
      if ( v28 == (_DWORD)Ancestor )
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
          (__int64 *)&v24,
          (__int64 *)this + 26);
    }
    v22 = v24;
    v24 = 0LL;
    *a3 = v22;
    CanCastTo = 0;
    goto LABEL_33;
  }
  v13 = (unsigned int)v12;
  v10 = 2903LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)v13);
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26);
  return (unsigned int)CanCastTo;
}
