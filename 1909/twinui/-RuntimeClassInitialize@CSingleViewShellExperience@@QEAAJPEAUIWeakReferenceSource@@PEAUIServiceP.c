/*
 * XREFs of ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x18004F190
 * Callers:
 *     ?RuntimeClassInitialize@CExpansionExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800471C4 (-RuntimeClassInitialize@CExpansionExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180048A48 (-RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800499A8 (-RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18004C414 (-RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800514B8 (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18005A624 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x180206360 (-Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z.c)
 *     ?Initialize@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180208BE0 (-Initialize@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180217E0C (-RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z @ 0x1802204D8 (-Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004F3D8 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z @ 0x18004F43C (-RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004F6FC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x18004FA9C (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18004FB54 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSingleViewShellExperience::RuntimeClassInitialize(
        HSTRING *newString,
        struct IWeakReferenceSource *a2,
        struct IServiceProvider *a3,
        HSTRING a4,
        HSTRING a5)
{
  int v8; // ebx
  __int64 v9; // rax
  HSTRING *v10; // r14
  HSTRING *v11; // rsi
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  HSTRING v17; // [rsp+30h] [rbp-40h] BYREF
  HSTRING v18[2]; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v18[1] = (HSTRING)-2LL;
  v17 = a4;
  v18[0] = a5;
  v8 = Microsoft::WRL::Wrappers::HString::Set(newString + 1, &v17);
  if ( v8 < 0 )
  {
    v15 = 58LL;
    goto LABEL_21;
  }
  v8 = Microsoft::WRL::Wrappers::HString::Set(newString + 2, v18);
  if ( v8 < 0 )
  {
    v15 = 59LL;
    goto LABEL_21;
  }
  v18[0] = newString[2];
  v8 = Microsoft::WRL::Wrappers::HString::Set(newString, v18);
  if ( v8 < 0 )
  {
    v15 = 60LL;
    goto LABEL_21;
  }
  v18[0] = (HSTRING)(newString + 12);
  v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(v18);
  v8 = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(a2, v9);
  if ( v8 < 0 )
  {
    v15 = 62LL;
    goto LABEL_21;
  }
  v10 = newString + 10;
  v8 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *, HSTRING *))(*(_QWORD *)newString[11] + 136LL))(
         newString[11],
         newString,
         newString + 10);
  if ( v8 < 0 )
  {
    v15 = 64LL;
    goto LABEL_21;
  }
  v20 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.PropertySet",
    0x2Bu,
    0x2Au);
  v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v20,
         newString + 4);
  v20 = 0LL;
  if ( v8 < 0 )
  {
    v15 = 67LL;
    goto LABEL_21;
  }
  if ( (*((_BYTE *)newString + 132) & 0x10) == 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)newString + 13);
    v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, HSTRING *))a3->QueryService)(
           a3,
           &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
           &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
           newString + 13);
    if ( v8 < 0 )
    {
      v15 = 71LL;
      goto LABEL_21;
    }
  }
  v11 = newString + 14;
  v8 = CSingleViewShellExperience::RegisterAumid(
         (CSingleViewShellExperience *)newString,
         newString[1],
         (struct EventRegistrationToken *)newString + 14);
  if ( v8 < 0 )
  {
    v15 = 74LL;
    goto LABEL_21;
  }
  if ( (*((_BYTE *)newString + 132) & 4) != 0 && *v11 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v13 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, HSTRING *))newString[13])(
            newString[13],
            &GUID_b18447e2_209d_43d3_add5_a3434f4d558b,
            &v17);
    v14 = retaddr;
    if ( v13 < 0 )
    {
      v16 = 81LL;
    }
    else
    {
      v13 = (*(__int64 (__fastcall **)(HSTRING, HSTRING))(*(_QWORD *)v17 + 48LL))(v17, *v11);
      v14 = retaddr;
      if ( v13 >= 0 )
      {
LABEL_18:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        goto LABEL_11;
      }
      v16 = 83LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v14,
      (void *)v16,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_18;
  }
LABEL_11:
  v8 = (*(__int64 (__fastcall **)(HSTRING, struct IServiceProvider *))(*(_QWORD *)*v10 + 16LL))(*v10, a3);
  if ( v8 < 0 )
  {
    v15 = 88LL;
  }
  else
  {
    if ( (*((_BYTE *)newString + 132) & 1) == 0 )
      return 0LL;
    v8 = (*(__int64 (__fastcall **)(HSTRING, struct IServiceProvider *))(*(_QWORD *)*v10 + 24LL))(*v10, a3);
    if ( v8 >= 0 )
      return 0LL;
    v15 = 94LL;
  }
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
