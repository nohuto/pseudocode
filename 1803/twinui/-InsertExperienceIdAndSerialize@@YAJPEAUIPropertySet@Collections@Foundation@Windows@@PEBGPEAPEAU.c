/*
 * XREFs of ?InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAUIBuffer@Streams@Storage@4@@Z @ 0x1801B392C
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_1494137edbeae93f79446e9df68cd743___ @ 0x1801B2788 (ActivateExperienceWithPropertySetCore__lambda_1494137edbeae93f79446e9df68cd743___.c)
 *     ActivateExperienceWithPropertySetCore__lambda_74a1da9ffb1fb226609b8c47ba493999___ @ 0x1801B2A94 (ActivateExperienceWithPropertySetCore__lambda_74a1da9ffb1fb226609b8c47ba493999___.c)
 *     ActivateExperienceWithPropertySetCore__lambda_bb16b3d3bd74e171507ef5ed185b8594___ @ 0x1801B2DA4 (ActivateExperienceWithPropertySetCore__lambda_bb16b3d3bd74e171507ef5ed185b8594___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x1800D29E8 (--$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall InsertExperienceIdAndSerialize(
        struct Windows::Foundation::Collections::IPropertySet *a1,
        const WCHAR *a2,
        struct Windows::Storage::Streams::IBuffer **a3)
{
  __int64 v6; // rax
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  int v11; // eax
  __int64 v13; // [rsp+28h] [rbp-29h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v14; // [rsp+30h] [rbp-21h] BYREF
  const WCHAR *v15[2]; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v16[32]; // [rsp+48h] [rbp-9h] BYREF
  _BYTE v17[32]; // [rsp+68h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v15[1] = (const WCHAR *)-2LL;
  v15[0] = a2;
  *a3 = 0LL;
  v14 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
  if ( a2
    && (Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v16, v15),
        v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v17, (const WCHAR **)off_1804426F8),
        v8 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
               (Windows::Internal::ShellHelpers::PropertySetHelper *)&v14,
               *(HSTRING *)(v6 + 24),
               v7),
        v9 = v8,
        v8 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      70LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v8);
  }
  else
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v10 = RoCreatePropertySetSerializer(&v13);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v15[0] = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, struct Windows::Foundation::Collections::IPropertySet *, struct Windows::Storage::Streams::IBuffer **))(*(_QWORD *)v13 + 48LL))(
              v13,
              a1,
              a3);
      v9 = v11;
      if ( v11 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          77LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
          (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v15);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        74LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return v9;
}
