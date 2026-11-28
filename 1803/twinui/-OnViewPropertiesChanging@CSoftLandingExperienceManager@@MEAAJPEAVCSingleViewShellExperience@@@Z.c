/*
 * XREFs of ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18019DF60
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000F76C (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z @ 0x1800A981C (--0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x1800A9924 (--1RoVariant@@QEAA@XZ.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x1800A9C00 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 *     ?VerifyPV@Accessor@RoVariant@@AEBAJXZ @ 0x1800AA668 (-VerifyPV@Accessor@RoVariant@@AEBAJXZ.c)
 *     ?PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x18019EA60 (-PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1801A077C (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall CSoftLandingExperienceManager::OnViewPropertiesChanging(
        CSoftLandingExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // eax
  int v4; // r14d
  __int64 v5; // rbx
  HSTRING_HEADER **v6; // rsi
  HSTRING_HEADER *v7; // rbx
  int v8; // edi
  HSTRING_HEADER *v9; // rax
  __int64 v10; // rdx
  unsigned int v11; // r12d
  __int64 v12; // r8
  __int64 v13; // rbx
  HSTRING_HEADER **v14; // rsi
  HSTRING_HEADER *v15; // rbx
  int v16; // edi
  HSTRING_HEADER *v17; // rax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  int String; // eax
  __int64 v21; // rbx
  HSTRING_HEADER *v22; // rsi
  PVOID v23; // rbx
  int v24; // edi
  PVOID Reserved1; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rbx
  HSTRING_HEADER *v30; // rsi
  PVOID v31; // rbx
  int v32; // edi
  PVOID v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  PVOID v36; // r9
  __int64 v37; // rbx
  HSTRING_HEADER *v38; // rsi
  PVOID v39; // rbx
  int v40; // edi
  PVOID v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rbx
  HSTRING_HEADER *v46; // rsi
  PVOID v47; // rbx
  int v48; // edi
  PVOID v49; // rax
  unsigned __int64 v50; // r9
  __int64 v51; // rdx
  int v52; // eax
  PVOID v54; // [rsp+28h] [rbp-A9h] BYREF
  int v55; // [rsp+30h] [rbp-A1h]
  HSTRING_HEADER *p_hstringHeader; // [rsp+38h] [rbp-99h] BYREF
  struct IInspectable *v57; // [rsp+40h] [rbp-91h] BYREF
  HSTRING_HEADER *v58; // [rsp+48h] [rbp-89h] BYREF
  int v59; // [rsp+50h] [rbp-81h]
  __int64 v60; // [rsp+58h] [rbp-79h] BYREF
  HSTRING_HEADER **v61; // [rsp+60h] [rbp-71h] BYREF
  struct IInspectable *v62; // [rsp+68h] [rbp-69h] BYREF
  unsigned int v63; // [rsp+70h] [rbp-61h] BYREF
  HSTRING_HEADER *v64; // [rsp+78h] [rbp-59h] BYREF
  int v65; // [rsp+80h] [rbp-51h]
  HSTRING_HEADER *v66; // [rsp+88h] [rbp-49h] BYREF
  int v67; // [rsp+90h] [rbp-41h]
  HSTRING_HEADER *v68; // [rsp+98h] [rbp-39h] BYREF
  int v69; // [rsp+A0h] [rbp-31h]
  __int64 v70; // [rsp+A8h] [rbp-29h]
  HSTRING_HEADER v71; // [rsp+B0h] [rbp-21h] BYREF
  __int64 v72; // [rsp+C8h] [rbp-9h]
  HSTRING_HEADER hstringHeader; // [rsp+D0h] [rbp-1h] BYREF
  __int64 v74; // [rsp+E8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v70 = -2LL;
  v60 = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         (_QWORD *)a2 + 4,
         (__int64)&v60);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v68 = 0LL;
    v69 = 0;
    v5 = v60;
    v61 = &v68;
    v62 = 0LL;
    v74 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ViewState", 0xAu, 9u);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v5 + 48LL))(v5, v74, &v62);
    v74 = 0LL;
    v6 = v61;
    RoVariant::RoVariant((RoVariant *)&v58, v62);
    v7 = v58;
    v58 = 0LL;
    v8 = v59;
    v59 = 0;
    RoVariant::~RoVariant((RoVariant *)&v58);
    v9 = *v6;
    *v6 = v7;
    p_hstringHeader = v9;
    LODWORD(v9) = *((_DWORD *)v6 + 2);
    *((_DWORD *)v6 + 2) = v8;
    LODWORD(v57) = (_DWORD)v9;
    RoVariant::~RoVariant((RoVariant *)&p_hstringHeader);
    if ( v4 < 0 )
    {
      v10 = 883LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
LABEL_63:
      RoVariant::~RoVariant((RoVariant *)&v68);
      goto LABEL_64;
    }
    p_hstringHeader = v68;
    LODWORD(v57) = v69;
    v11 = 0;
    v63 = 0;
    v4 = RoVariant::Accessor::VerifyPV((RoVariant::Accessor *)&p_hstringHeader);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 88LL))(v12, &v63);
      v11 = v63;
    }
    if ( v4 < 0 )
    {
      v10 = 886LL;
      goto LABEL_9;
    }
    v66 = 0LL;
    v67 = 0;
    v13 = v60;
    v61 = &v66;
    v62 = 0LL;
    v74 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Title", 6u, 5u);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v13 + 48LL))(v13, v74, &v62);
    v74 = 0LL;
    v14 = v61;
    RoVariant::RoVariant((RoVariant *)&v58, v62);
    v15 = v58;
    v58 = 0LL;
    v16 = v59;
    v59 = 0;
    RoVariant::~RoVariant((RoVariant *)&v58);
    v17 = *v14;
    *v14 = v15;
    p_hstringHeader = v17;
    LODWORD(v17) = *((_DWORD *)v14 + 2);
    *((_DWORD *)v14 + 2) = v16;
    LODWORD(v57) = (_DWORD)v17;
    RoVariant::~RoVariant((RoVariant *)&p_hstringHeader);
    if ( v4 < 0 )
    {
      v18 = (unsigned int)v4;
      v19 = 890LL;
LABEL_60:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)v18);
      goto LABEL_62;
    }
    if ( v66 )
    {
      WindowsDeleteString(*((HSTRING *)this + 30));
      *((_QWORD *)this + 30) = 0LL;
      p_hstringHeader = v66;
      LODWORD(v57) = v67;
      String = RoVariant::Accessor::GetString((RoVariant::Accessor *)&p_hstringHeader, (HSTRING *)this + 30);
      v4 = String;
      if ( String < 0 )
      {
        v19 = 893LL;
LABEL_59:
        v18 = (unsigned int)String;
        goto LABEL_60;
      }
    }
    if ( v11 <= 1 )
    {
      v58 = 0LL;
      v59 = 0;
      v21 = v60;
      p_hstringHeader = (HSTRING_HEADER *)&v58;
      v57 = 0LL;
      v72 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v71, L"Point", 6u, 5u);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v21 + 48LL))(v21, v72, &v57);
      v72 = 0LL;
      v22 = p_hstringHeader;
      RoVariant::RoVariant((RoVariant *)&v54, v57);
      v23 = v54;
      v54 = 0LL;
      v24 = v55;
      v55 = 0;
      RoVariant::~RoVariant((RoVariant *)&v54);
      Reserved1 = v22->Reserved.Reserved1;
      v22->Reserved.Reserved1 = v23;
      v54 = Reserved1;
      LODWORD(Reserved1) = *(_DWORD *)&v22->Reserved.Reserved2[8];
      *(_DWORD *)&v22->Reserved.Reserved2[8] = v24;
      v55 = (int)Reserved1;
      RoVariant::~RoVariant((RoVariant *)&v54);
      if ( v4 < 0 )
      {
        v26 = 899LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v26,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v4);
LABEL_53:
        RoVariant::~RoVariant((RoVariant *)&v58);
LABEL_62:
        RoVariant::~RoVariant((RoVariant *)&v66);
        goto LABEL_63;
      }
      if ( v58 )
      {
        p_hstringHeader = v58;
        LODWORD(v57) = v59;
        if ( this == (CSoftLandingExperienceManager *)-256LL )
        {
          v4 = -2147467261;
LABEL_24:
          v26 = 902LL;
          goto LABEL_25;
        }
        v54 = 0LL;
        *((_QWORD *)this + 32) = 0LL;
        v4 = RoVariant::Accessor::VerifyPV((RoVariant::Accessor *)&p_hstringHeader);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 184LL))(v27, v28);
        if ( v4 < 0 )
          goto LABEL_24;
      }
      v61 = 0LL;
      LODWORD(v62) = 0;
      v29 = v60;
      p_hstringHeader = (HSTRING_HEADER *)&v61;
      v57 = 0LL;
      v72 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v71, L"hWndTarget", 0xBu, 0xAu);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v29 + 48LL))(v29, v72, &v57);
      v72 = 0LL;
      v30 = p_hstringHeader;
      RoVariant::RoVariant((RoVariant *)&v54, v57);
      v31 = v54;
      v54 = 0LL;
      v32 = v55;
      v55 = 0;
      RoVariant::~RoVariant((RoVariant *)&v54);
      v33 = v30->Reserved.Reserved1;
      v30->Reserved.Reserved1 = v31;
      v54 = v33;
      LODWORD(v33) = *(_DWORD *)&v30->Reserved.Reserved2[8];
      *(_DWORD *)&v30->Reserved.Reserved2[8] = v32;
      v55 = (int)v33;
      RoVariant::~RoVariant((RoVariant *)&v54);
      if ( v4 < 0 )
      {
        v34 = 906LL;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v34,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v4);
LABEL_52:
        RoVariant::~RoVariant((RoVariant *)&v61);
        goto LABEL_53;
      }
      if ( v61 )
      {
        p_hstringHeader = (HSTRING_HEADER *)v61;
        LODWORD(v57) = (_DWORD)v62;
        v54 = 0LL;
        v4 = RoVariant::Accessor::VerifyPV((RoVariant::Accessor *)&p_hstringHeader);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, PVOID *))(*(_QWORD *)v35 + 112LL))(v35, &v54);
          v36 = v54;
        }
        if ( v4 < 0 )
        {
          v34 = 910LL;
          goto LABEL_33;
        }
        *((_QWORD *)this + 39) = v36;
      }
      hstringHeader.Reserved.Reserved1 = 0LL;
      *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = 0;
      v37 = v60;
      p_hstringHeader = &hstringHeader;
      v57 = 0LL;
      v72 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v71, L"Anchor", 7u, 6u);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v37 + 48LL))(v37, v72, &v57);
      v72 = 0LL;
      v38 = p_hstringHeader;
      RoVariant::RoVariant((RoVariant *)&v54, v57);
      v39 = v54;
      v54 = 0LL;
      v40 = v55;
      v55 = 0;
      RoVariant::~RoVariant((RoVariant *)&v54);
      v41 = v38->Reserved.Reserved1;
      v38->Reserved.Reserved1 = v39;
      v54 = v41;
      LODWORD(v41) = *(_DWORD *)&v38->Reserved.Reserved2[8];
      *(_DWORD *)&v38->Reserved.Reserved2[8] = v40;
      v55 = (int)v41;
      RoVariant::~RoVariant((RoVariant *)&v54);
      if ( v4 < 0 )
      {
        v42 = 915LL;
LABEL_44:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v42,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v4);
LABEL_51:
        RoVariant::~RoVariant((RoVariant *)&hstringHeader);
        goto LABEL_52;
      }
      if ( hstringHeader.Reserved.Reserved1 )
      {
        v54 = hstringHeader.Reserved.Reserved1;
        v55 = *(_DWORD *)&hstringHeader.Reserved.Reserved2[8];
        if ( this == (CSoftLandingExperienceManager *)-264LL )
        {
          v4 = -2147467261;
LABEL_43:
          v42 = 918LL;
          goto LABEL_44;
        }
        p_hstringHeader = 0LL;
        v57 = 0LL;
        *(_OWORD *)((char *)this + 264) = 0u;
        v4 = RoVariant::Accessor::VerifyPV((RoVariant::Accessor *)&v54);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v43 + 200LL))(v43, v44);
        if ( v4 < 0 )
          goto LABEL_43;
      }
      v64 = 0LL;
      v65 = 0;
      v45 = v60;
      p_hstringHeader = (HSTRING_HEADER *)&v64;
      v57 = 0LL;
      v72 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v71, L"EventTrackingURI", 0x11u, 0x10u);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v45 + 48LL))(v45, v72, &v57);
      v72 = 0LL;
      v46 = p_hstringHeader;
      RoVariant::RoVariant((RoVariant *)&v54, v57);
      v47 = v54;
      v54 = 0LL;
      v48 = v55;
      v55 = 0;
      RoVariant::~RoVariant((RoVariant *)&v54);
      v49 = v46->Reserved.Reserved1;
      v46->Reserved.Reserved1 = v47;
      v54 = v49;
      LODWORD(v49) = *(_DWORD *)&v46->Reserved.Reserved2[8];
      *(_DWORD *)&v46->Reserved.Reserved2[8] = v48;
      v55 = (int)v49;
      RoVariant::~RoVariant((RoVariant *)&v54);
      if ( v4 < 0 )
      {
        v50 = (unsigned int)v4;
        v51 = 922LL;
LABEL_50:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v51,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)v50);
        RoVariant::~RoVariant((RoVariant *)&v64);
        goto LABEL_51;
      }
      if ( v64 )
      {
        WindowsDeleteString(*((HSTRING *)this + 31));
        *((_QWORD *)this + 31) = 0LL;
        p_hstringHeader = v64;
        LODWORD(v57) = v65;
        v52 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&p_hstringHeader, (HSTRING *)this + 31);
        v4 = v52;
        if ( v52 < 0 )
        {
          v50 = (unsigned int)v52;
          v51 = 925LL;
          goto LABEL_50;
        }
      }
      RoVariant::~RoVariant((RoVariant *)&v64);
      RoVariant::~RoVariant((RoVariant *)&hstringHeader);
      RoVariant::~RoVariant((RoVariant *)&v61);
      RoVariant::~RoVariant((RoVariant *)&v58);
    }
    String = CSoftLandingExperienceManager::PositionView((char *)this - 88, v11);
    v4 = String;
    if ( String >= 0 )
    {
      String = CSoftLandingExperienceManager::TransitionToState((char *)this - 88, v11);
      v4 = String;
      if ( String >= 0 )
      {
        v4 = 0;
        goto LABEL_62;
      }
      v19 = 930LL;
    }
    else
    {
      v19 = 929LL;
    }
    goto LABEL_59;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    880LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
LABEL_64:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
  return (unsigned int)v4;
}
