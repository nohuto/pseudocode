/*
 * XREFs of ?OnViewUncloaking@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801FAA20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800561DC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x18005E490 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x18005E984 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18005EC64 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801F96C4 (--$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1802112D8 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CSharePickerExperienceManager::OnViewUncloaking(
        CSharePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // r8d
  __int64 v9; // rbx
  __int64 v10; // rax
  unsigned int v11; // r8d
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  struct Windows::Foundation::Collections::IPropertySet *v16; // [rsp+40h] [rbp-11h]
  _BYTE v17[8]; // [rsp+48h] [rbp-9h] BYREF
  struct IInspectable *v18; // [rsp+50h] [rbp-1h] BYREF
  struct IInspectable *v19; // [rsp+58h] [rbp+7h] BYREF
  __int64 v20; // [rsp+60h] [rbp+Fh] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v21[2]; // [rsp+68h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+27h] BYREF
  __int64 v23; // [rsp+90h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v21[1] = (struct Windows::Foundation::Collections::IPropertySet *)-2LL;
  if ( *((_QWORD *)this + 42) )
    CSingleViewShellExperience::SetWindowBand((__int64)this + 312);
  if ( !*((_BYTE *)this + 64) )
  {
    v21[0] = 0LL;
    v23 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.PropertySet",
      0x2Bu,
      0x2Au);
    v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v23,
           (__int64 *)v21);
    v4 = v3;
    v23 = 0LL;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x152,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v21);
      return v4;
    }
    v20 = 0LL;
    v5 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
           v21,
           &v20);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x155,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_22;
    }
    v18 = 0LL;
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v6 = Microsoft::WRL::WeakRef::InternalResolve(
           (CSharePickerExperienceManager *)((char *)this + 504),
           &GUID_baf275d3_50bc_41d0_8e9f_ea7c5ce8f7b3,
           &v18);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 348LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      goto LABEL_21;
    }
    v6 = Microsoft::WRL::WeakRef::As<Windows::Internal::Shell::Share::IShareExperienceCallbacks>(
           (CSharePickerExperienceManager *)((char *)this + 512),
           &v19);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 349LL;
      goto LABEL_20;
    }
    if ( v18 && v19 )
    {
      v9 = v20;
      v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              (__int64)&hstringHeader,
              (const WCHAR **)off_180492A00,
              v8);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IInspectable *, _BYTE *))(*(_QWORD *)v9 + 80LL))(
             v9,
             *(_QWORD *)(v10 + 24),
             v18,
             v17);
      v4 = v6;
      v23 = 0LL;
      if ( v6 < 0 )
      {
        v7 = 353LL;
        goto LABEL_20;
      }
      v12 = v20;
      v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              (__int64)&hstringHeader,
              (const WCHAR **)off_1804929F8,
              v11);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IInspectable *, _BYTE *))(*(_QWORD *)v12 + 80LL))(
             v12,
             *(_QWORD *)(v13 + 24),
             v19,
             v17);
      v4 = v6;
      v23 = 0LL;
      if ( v6 < 0 )
      {
        v7 = 354LL;
        goto LABEL_20;
      }
    }
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            (__int64)&hstringHeader,
            (const WCHAR **)off_180492A28,
            v8);
    v6 = ExperienceManagerUtils::RaiseReactivatedEvent(
           *((ExperienceManagerUtils **)this + 42),
           (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 110),
           *((_QWORD *)this + 40),
           *((HSTRING *)this + 41),
           *(HSTRING *)(v14 + 24),
           0LL,
           v21[0],
           v16);
    v4 = v6;
    v23 = 0LL;
    if ( v6 < 0 )
    {
      v7 = 358LL;
      goto LABEL_20;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v21);
  }
  return 0LL;
}
