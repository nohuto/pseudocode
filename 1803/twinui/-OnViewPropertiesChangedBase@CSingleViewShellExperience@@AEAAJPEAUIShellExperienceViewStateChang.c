/*
 * XREFs of ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x1801B7128
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x1801B74F4 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000F76C (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z @ 0x1800A981C (--0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x1800A9924 (--1RoVariant@@QEAA@XZ.c)
 *     ?GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z @ 0x1801B5CC8 (-GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z.c)
 *     ?GetSize@Accessor@RoVariant@@QEBAJPEAUSize@Foundation@Windows@@@Z @ 0x1801B5D08 (-GetSize@Accessor@RoVariant@@QEBAJPEAUSize@Foundation@Windows@@@Z.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1801B84F4 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CSingleViewShellExperience::OnViewPropertiesChangedBase(
        CSingleViewShellExperience *this,
        struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  char v12; // r15
  __int64 *v13; // rsi
  __int64 v14; // rbx
  int v15; // edi
  __int64 v16; // rax
  int Size; // eax
  __int64 v18; // rbx
  int v19; // eax
  char v20; // r15
  __int64 *v21; // rsi
  __int64 v22; // rbx
  int v23; // edi
  __int64 v24; // rax
  int Boolean; // eax
  int v26; // r8d
  __int64 v27; // rdx
  __int64 v29; // [rsp+28h] [rbp-49h] BYREF
  int v30; // [rsp+30h] [rbp-41h]
  __int64 *v31; // [rsp+38h] [rbp-39h] BYREF
  struct IInspectable *v32; // [rsp+40h] [rbp-31h] BYREF
  __int64 v33; // [rsp+48h] [rbp-29h] BYREF
  __int64 *v34; // [rsp+50h] [rbp-21h] BYREF
  int v35; // [rsp+58h] [rbp-19h]
  __int64 v36; // [rsp+60h] [rbp-11h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-9h] BYREF
  __int64 v38; // [rsp+80h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v36 = -2LL;
  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v4 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, __int64 *))(*(_QWORD *)a2 + 72LL))(
         a2,
         &v29);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 548LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    return v5;
  }
  if ( !v29 )
  {
    v5 = -2147467259;
    v6 = 2147500037LL;
    v7 = 550LL;
    goto LABEL_5;
  }
  v8 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = v29;
  v29 = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v33 = 0LL;
  v9 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         (_QWORD *)this + 4,
         (__int64)&v33);
  v5 = v9;
  if ( v9 >= 0 )
  {
    v34 = 0LL;
    v35 = 0;
    *(_QWORD *)((char *)this + 44) = 0LL;
    v10 = v33;
    v31 = (__int64 *)&v34;
    v32 = 0LL;
    v38 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"desiredSize", 0xCu, 0xBu);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v10 + 48LL))(v10, v38, &v32);
    if ( v11 >= 0 )
    {
      v12 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        562LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v11);
      v12 = 0;
    }
    v38 = 0LL;
    v13 = v31;
    RoVariant::RoVariant((RoVariant *)&v29, v32);
    v14 = v29;
    v29 = 0LL;
    v15 = v30;
    v30 = 0;
    RoVariant::~RoVariant((RoVariant *)&v29);
    v16 = *v13;
    *v13 = v14;
    v29 = v16;
    LODWORD(v16) = *((_DWORD *)v13 + 2);
    *((_DWORD *)v13 + 2) = v15;
    v30 = v16;
    RoVariant::~RoVariant((RoVariant *)&v29);
    if ( v12 )
    {
      v31 = v34;
      LODWORD(v32) = v35;
      Size = RoVariant::Accessor::GetSize(
               (RoVariant::Accessor *)&v31,
               (CSingleViewShellExperience *)((char *)this + 44));
      if ( Size < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          564LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)Size);
    }
    *((_BYTE *)this + 52) = 0;
    v18 = v33;
    v31 = (__int64 *)&v34;
    v32 = 0LL;
    v38 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"fullScreen", 0xBu, 0xAu);
    v19 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v18 + 48LL))(v18, v38, &v32);
    if ( v19 >= 0 )
    {
      v20 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        568LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v19);
      v20 = 0;
    }
    v38 = 0LL;
    v21 = v31;
    RoVariant::RoVariant((RoVariant *)&v29, v32);
    v22 = v29;
    v29 = 0LL;
    v23 = v30;
    v30 = 0;
    RoVariant::~RoVariant((RoVariant *)&v29);
    v24 = *v21;
    *v21 = v22;
    v29 = v24;
    LODWORD(v24) = *((_DWORD *)v21 + 2);
    *((_DWORD *)v21 + 2) = v23;
    v30 = v24;
    RoVariant::~RoVariant((RoVariant *)&v29);
    if ( v20 )
    {
      v31 = v34;
      LODWORD(v32) = v35;
      Boolean = RoVariant::Accessor::GetBoolean((RoVariant::Accessor *)&v31, (unsigned __int8 *)this + 52);
      if ( Boolean < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          570LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)Boolean);
    }
    (*(void (__fastcall **)(_QWORD, CSingleViewShellExperience *))(**((_QWORD **)this + 11) + 16LL))(
      *((_QWORD *)this + 11),
      this);
    if ( !*((_DWORD *)this + 10) && *((_QWORD *)this + 3) )
    {
      *((_DWORD *)this + 10) = 1;
      v26 = *((_DWORD *)this + 16);
      v27 = *((_DWORD *)this + 17) & 1 | 2u;
      if ( (*((_DWORD *)this + 17) & 2) == 0 )
        v27 = *((_DWORD *)this + 17) & 1;
      if ( (*((_BYTE *)this + 68) & 4) != 0 )
        v27 = (unsigned int)v27 | 4;
      *((_QWORD *)this + 8) = 0LL;
      if ( v26 == 1 )
        CSingleViewShellExperience::ShowViewAsync(this, v27);
    }
    v5 = 0;
    RoVariant::~RoVariant((RoVariant *)&v34);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      555LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  return v5;
}
