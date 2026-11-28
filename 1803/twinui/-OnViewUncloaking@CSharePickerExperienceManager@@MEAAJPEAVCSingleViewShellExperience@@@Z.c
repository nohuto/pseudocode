/*
 * XREFs of ?OnViewUncloaking@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801A22E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000F76C (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18000F7A8 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1800958F4 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ??$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A0F94 (--$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x1801B8158 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1801BC500 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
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
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  struct Windows::Foundation::Collections::IPropertySet *v14; // [rsp+40h] [rbp-11h]
  _BYTE v15[8]; // [rsp+48h] [rbp-9h] BYREF
  struct IInspectable *v16; // [rsp+50h] [rbp-1h] BYREF
  struct IInspectable *v17; // [rsp+58h] [rbp+7h] BYREF
  __int64 v18; // [rsp+60h] [rbp+Fh] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v19[2]; // [rsp+68h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+27h] BYREF
  __int64 v21; // [rsp+90h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v19[1] = (struct Windows::Foundation::Collections::IPropertySet *)-2LL;
  if ( *((_QWORD *)this + 42) )
    CSingleViewShellExperience::SetWindowBand((char *)this + 312, 13LL);
  if ( !*((_BYTE *)this + 64) )
  {
    v19[0] = 0LL;
    v21 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.PropertySet",
      0x2Bu,
      0x2Au);
    v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v21,
           v19);
    v4 = v3;
    v21 = 0LL;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        338LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
      return v4;
    }
    v18 = 0LL;
    v5 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
           v19,
           (__int64)&v18);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        341LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      goto LABEL_22;
    }
    v16 = 0LL;
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v6 = Microsoft::WRL::WeakRef::InternalResolve(
           (CSharePickerExperienceManager *)((char *)this + 512),
           &GUID_baf275d3_50bc_41d0_8e9f_ea7c5ce8f7b3,
           &v16);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 348LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      goto LABEL_21;
    }
    v6 = Microsoft::WRL::WeakRef::As<Windows::Internal::Shell::Share::IShareExperienceCallbacks>(
           (CSharePickerExperienceManager *)((char *)this + 520),
           &v17);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 349LL;
      goto LABEL_20;
    }
    if ( v16 && v17 )
    {
      v8 = v18;
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             (__int64)&hstringHeader,
             (const WCHAR **)off_1804425D8);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IInspectable *, _BYTE *))(*(_QWORD *)v8 + 80LL))(
             v8,
             *(_QWORD *)(v9 + 24),
             v16,
             v15);
      v4 = v6;
      v21 = 0LL;
      if ( v6 < 0 )
      {
        v7 = 353LL;
        goto LABEL_20;
      }
      v10 = v18;
      v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              (__int64)&hstringHeader,
              (const WCHAR **)off_1804425F0);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IInspectable *, _BYTE *))(*(_QWORD *)v10 + 80LL))(
             v10,
             *(_QWORD *)(v11 + 24),
             v17,
             v15);
      v4 = v6;
      v21 = 0LL;
      if ( v6 < 0 )
      {
        v7 = 354LL;
        goto LABEL_20;
      }
    }
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            (__int64)&hstringHeader,
            (const WCHAR **)off_1804425E0);
    v6 = ExperienceManagerUtils::RaiseReactivatedEvent(
           *((ExperienceManagerUtils **)this + 42),
           (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 110),
           *((_QWORD *)this + 40),
           *((HSTRING *)this + 41),
           *(HSTRING *)(v12 + 24),
           0LL,
           v19[0],
           v14);
    v4 = v6;
    v21 = 0LL;
    if ( v6 < 0 )
    {
      v7 = 358LL;
      goto LABEL_20;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
  }
  return 0LL;
}
