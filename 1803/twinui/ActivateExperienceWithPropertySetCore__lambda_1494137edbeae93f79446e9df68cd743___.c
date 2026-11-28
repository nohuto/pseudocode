/*
 * XREFs of ActivateExperienceWithPropertySetCore__lambda_1494137edbeae93f79446e9df68cd743___ @ 0x1801B2788
 * Callers:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x1801B35EC (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Co.c)
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18000F7A8 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x1800F5FE8 (--$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFact.c)
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x1801A3BF4 (--$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     _lambda_1494137edbeae93f79446e9df68cd743_::operator() @ 0x1801B3054 (_lambda_1494137edbeae93f79446e9df68cd743_--operator().c)
 *     ?CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIApplicationActivationManagerPriv@@@Z @ 0x1801B3844 (-CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIAppl.c)
 *     ?InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAUIBuffer@Streams@Storage@4@@Z @ 0x1801B392C (-InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAU.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall ActivateExperienceWithPropertySetCore__lambda_1494137edbeae93f79446e9df68cd743_(
        unsigned __int16 *a1,
        struct Windows::Foundation::Collections::IPropertySet *a2,
        char a3,
        __int64 a4)
{
  struct Windows::Foundation::Collections::IPropertySet *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rdi
  int inserted; // eax
  int v15; // eax
  int v16; // edx
  int v17; // r8d
  unsigned int v18; // edx
  __int64 v19; // r9
  int v20; // eax
  unsigned int v21; // esi
  struct Windows::Foundation::Collections::IPropertySet *v23; // [rsp+20h] [rbp-60h] BYREF
  struct IApplicationActivationManagerPriv *v24; // [rsp+28h] [rbp-58h] BYREF
  struct Windows::Storage::Streams::IBuffer *v25; // [rsp+30h] [rbp-50h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v26; // [rsp+38h] [rbp-48h] BYREF
  __int64 v27[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v29; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v27[1] = -2LL;
  v23 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v23);
  v7 = v23;
  if ( !v23 )
  {
    v29 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v29,
           &v23);
    v9 = v8;
    v29 = 0LL;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        103LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_31;
    }
    v7 = v23;
  }
  v26 = v7;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v26);
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          (__int64)&hstringHeader,
          (const WCHAR **)&off_180442700);
  v12 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v26,
          *(HSTRING *)(v10 + 24),
          v11);
  v9 = v12;
  v29 = 0LL;
  if ( v12 >= 0 )
  {
    Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>(v27);
    v13 = v27[0];
    if ( v27[0] )
    {
      *(_BYTE *)(v27[0] + 105) = a3 & 1;
      v25 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
      inserted = InsertExperienceIdAndSerialize(v23, a1, &v25);
      v9 = inserted;
      if ( inserted >= 0 )
      {
        v24 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        v15 = CoCreateActivationManagerAndSetProperties(v25, &v24);
        v9 = v15;
        if ( v15 >= 0 )
        {
          v16 = ((a3 & 4) << 25) | 0x11000006;
          if ( (a3 & 0x10) == 0 )
            v16 = ((a3 & 4) << 25) | 0x1000006;
          v17 = v16 | 0x40000000;
          if ( (a3 & 0x20) == 0 )
            v17 = v16;
          v18 = v17 | 0x400000;
          if ( (a3 & 0x40) == 0 )
            v18 = v17;
          v19 = v18 & 0xFFFFFFFB;
          if ( (a3 & 8) == 0 )
            v19 = v18;
          v20 = lambda_1494137edbeae93f79446e9df68cd743_::operator()(a4, v24, v13, v19);
          v21 = v20;
          v9 = -2144927150;
          if ( v20 != -2144927150 )
          {
            v9 = -2144927149;
            if ( v20 != -2144927149 )
            {
              if ( v20 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  163LL,
                  (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
                  (const char *)(unsigned int)v20);
              v9 = v21;
            }
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            122LL,
            (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
            (const char *)(unsigned int)v15);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          119LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
          (const char *)(unsigned int)inserted);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
    }
    else
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        115LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        (const char *)0x8007000ELL);
    }
    if ( v13 )
    {
      v27[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      111LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return v9;
}
