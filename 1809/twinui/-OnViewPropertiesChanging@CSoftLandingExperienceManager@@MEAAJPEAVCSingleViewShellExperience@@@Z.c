/*
 * XREFs of ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F6BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18005EC64 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x18005F428 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x18005F904 (--1RoVariant@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x1800FE618 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRect@Accessor@RoVariant@@QEBAJPEAURect@Foundation@Windows@@@Z @ 0x1801F5ECC (-GetRect@Accessor@RoVariant@@QEBAJPEAURect@Foundation@Windows@@@Z.c)
 *     ?PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1801F7610 (-PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1801F8F48 (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall CSoftLandingExperienceManager::OnViewPropertiesChanging(
        HSTRING *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // eax
  int v4; // edi
  __int64 v5; // rbx
  void **v6; // rbx
  void *v7; // rcx
  __int64 v8; // rdx
  unsigned int v9; // r14d
  __int64 v10; // rbx
  void **v11; // rbx
  void *v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int String; // eax
  __int64 v16; // rbx
  _DWORD *Reserved1; // rbx
  HSTRING v18; // rcx
  __int64 v19; // rdx
  void *v20; // rcx
  __int64 v21; // rbx
  _DWORD *v22; // rbx
  HSTRING v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rbx
  _DWORD *v26; // rbx
  HSTRING v27; // rcx
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  int Rect; // eax
  __int64 v31; // rbx
  _DWORD *v32; // rbx
  HSTRING v33; // rcx
  unsigned __int64 v34; // r9
  __int64 v35; // rdx
  int v36; // eax
  HSTRING v38; // [rsp+28h] [rbp-99h] BYREF
  __int64 v39; // [rsp+30h] [rbp-91h]
  void *v40; // [rsp+38h] [rbp-89h] BYREF
  int v41; // [rsp+40h] [rbp-81h]
  __int64 v42; // [rsp+48h] [rbp-79h] BYREF
  void **v43; // [rsp+50h] [rbp-71h] BYREF
  struct IInspectable *v44; // [rsp+58h] [rbp-69h] BYREF
  unsigned int v45; // [rsp+60h] [rbp-61h] BYREF
  void *v46; // [rsp+68h] [rbp-59h] BYREF
  int v47; // [rsp+70h] [rbp-51h]
  void *v48; // [rsp+78h] [rbp-49h] BYREF
  int v49; // [rsp+80h] [rbp-41h]
  void *v50; // [rsp+88h] [rbp-39h] BYREF
  int v51; // [rsp+90h] [rbp-31h]
  __int64 v52; // [rsp+98h] [rbp-29h] BYREF
  int v53; // [rsp+A0h] [rbp-21h]
  __int64 v54; // [rsp+A8h] [rbp-19h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-11h] BYREF
  __int64 v56; // [rsp+C8h] [rbp+7h]
  HSTRING_HEADER v57; // [rsp+D0h] [rbp+Fh] BYREF
  __int64 v58; // [rsp+E8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v54 = -2LL;
  v42 = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         (_QWORD *)a2 + 4,
         &v42);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v52 = 0LL;
    v53 = 0;
    v5 = v42;
    v43 = (void **)&v52;
    v44 = 0LL;
    v56 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ViewState", 0xAu, 9u);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v5 + 48LL))(v5, v56, &v44);
    v56 = 0LL;
    v6 = v43;
    RoVariant::RoVariant((RoVariant *)&v40, v44);
    v7 = *v6;
    *v6 = v40;
    v40 = v7;
    LODWORD(v7) = *((_DWORD *)v6 + 2);
    *((_DWORD *)v6 + 2) = v41;
    v41 = (int)v7;
    RoVariant::~RoVariant((RoVariant *)&v40);
    if ( v4 < 0 )
    {
      v8 = 883LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
LABEL_65:
      RoVariant::~RoVariant((RoVariant *)&v52);
      goto LABEL_66;
    }
    v45 = 0;
    if ( v53 != 7 )
    {
      v4 = -2147316576;
      if ( v53 < 0 )
        v4 = v53;
      goto LABEL_10;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v52 + 88LL))(v52, &v45);
    v9 = v45;
    if ( v4 < 0 )
    {
LABEL_10:
      v8 = 886LL;
      goto LABEL_11;
    }
    v50 = 0LL;
    v51 = 0;
    v10 = v42;
    v43 = &v50;
    v44 = 0LL;
    v56 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Title", 6u, 5u);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v10 + 48LL))(v10, v56, &v44);
    v56 = 0LL;
    v11 = v43;
    RoVariant::RoVariant((RoVariant *)&v40, v44);
    v12 = *v11;
    *v11 = v40;
    v40 = v12;
    LODWORD(v12) = *((_DWORD *)v11 + 2);
    *((_DWORD *)v11 + 2) = v41;
    v41 = (int)v12;
    RoVariant::~RoVariant((RoVariant *)&v40);
    if ( v4 < 0 )
    {
      v13 = (unsigned int)v4;
      v14 = 890LL;
LABEL_62:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)v13);
      goto LABEL_64;
    }
    if ( v50 )
    {
      WindowsDeleteString(this[29]);
      this[29] = 0LL;
      hstringHeader.Reserved.Reserved1 = v50;
      *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v51;
      String = RoVariant::Accessor::GetString((RoVariant::Accessor *)&hstringHeader, this + 29);
      v4 = String;
      if ( String < 0 )
      {
        v14 = 893LL;
LABEL_61:
        v13 = (unsigned int)String;
        goto LABEL_62;
      }
    }
    if ( v9 <= 1 )
    {
      v40 = 0LL;
      v41 = 0;
      v16 = v42;
      hstringHeader.Reserved.Reserved1 = &v40;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
      v58 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, L"Point", 6u, 5u);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v16 + 48LL))(
             v16,
             v58,
             &hstringHeader.Reserved.Reserved2[8]);
      v58 = 0LL;
      Reserved1 = hstringHeader.Reserved.Reserved1;
      RoVariant::RoVariant((RoVariant *)&v38, *(struct IInspectable **)&hstringHeader.Reserved.Reserved2[8]);
      v18 = *(HSTRING *)Reserved1;
      *(_QWORD *)Reserved1 = v38;
      v38 = v18;
      LODWORD(v18) = Reserved1[2];
      Reserved1[2] = v39;
      LODWORD(v39) = (_DWORD)v18;
      RoVariant::~RoVariant((RoVariant *)&v38);
      if ( v4 < 0 )
      {
        v19 = 899LL;
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v4);
LABEL_55:
        RoVariant::~RoVariant((RoVariant *)&v40);
LABEL_64:
        RoVariant::~RoVariant((RoVariant *)&v50);
        goto LABEL_65;
      }
      v20 = v40;
      if ( v40 )
      {
        if ( this == (HSTRING *)-248LL )
        {
          v4 = -2147467261;
          goto LABEL_28;
        }
        v38 = 0LL;
        this[31] = 0LL;
        if ( v41 != 7 )
        {
          v4 = -2147316576;
          if ( v41 < 0 )
            v4 = v41;
          goto LABEL_28;
        }
        v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v20 + 184LL))(v20);
        if ( v4 < 0 )
        {
LABEL_28:
          v19 = 902LL;
          goto LABEL_29;
        }
      }
      v43 = 0LL;
      LODWORD(v44) = 0;
      v21 = v42;
      hstringHeader.Reserved.Reserved1 = &v43;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
      v58 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, L"hWndTarget", 0xBu, 0xAu);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v21 + 48LL))(
             v21,
             v58,
             &hstringHeader.Reserved.Reserved2[8]);
      v58 = 0LL;
      v22 = hstringHeader.Reserved.Reserved1;
      RoVariant::RoVariant((RoVariant *)&v38, *(struct IInspectable **)&hstringHeader.Reserved.Reserved2[8]);
      v23 = *(HSTRING *)v22;
      *(_QWORD *)v22 = v38;
      v38 = v23;
      LODWORD(v23) = v22[2];
      v22[2] = v39;
      LODWORD(v39) = (_DWORD)v23;
      RoVariant::~RoVariant((RoVariant *)&v38);
      if ( v4 < 0 )
      {
        v24 = 906LL;
LABEL_39:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v4);
LABEL_54:
        RoVariant::~RoVariant((RoVariant *)&v43);
        goto LABEL_55;
      }
      if ( v43 )
      {
        v38 = 0LL;
        if ( (_DWORD)v44 != 7 )
        {
          v4 = -2147316576;
          if ( (int)v44 < 0 )
            v4 = (int)v44;
          goto LABEL_38;
        }
        v4 = (*((__int64 (__fastcall **)(void **, HSTRING *))*v43 + 14))(v43, &v38);
        if ( v4 < 0 )
        {
LABEL_38:
          v24 = 910LL;
          goto LABEL_39;
        }
        this[38] = v38;
      }
      v48 = 0LL;
      v49 = 0;
      v25 = v42;
      hstringHeader.Reserved.Reserved1 = &v48;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
      v58 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, L"Anchor", 7u, 6u);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v25 + 48LL))(
             v25,
             v58,
             &hstringHeader.Reserved.Reserved2[8]);
      v58 = 0LL;
      v26 = hstringHeader.Reserved.Reserved1;
      RoVariant::RoVariant((RoVariant *)&v38, *(struct IInspectable **)&hstringHeader.Reserved.Reserved2[8]);
      v27 = *(HSTRING *)v26;
      *(_QWORD *)v26 = v38;
      v38 = v27;
      LODWORD(v27) = v26[2];
      v26[2] = v39;
      LODWORD(v39) = (_DWORD)v27;
      RoVariant::~RoVariant((RoVariant *)&v38);
      if ( v4 < 0 )
      {
        v28 = (unsigned int)v4;
        v29 = 915LL;
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)v28);
LABEL_53:
        RoVariant::~RoVariant((RoVariant *)&v48);
        goto LABEL_54;
      }
      if ( v48 )
      {
        hstringHeader.Reserved.Reserved1 = v48;
        *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v49;
        Rect = RoVariant::Accessor::GetRect(
                 (RoVariant::Accessor *)&hstringHeader,
                 (struct Windows::Foundation::Rect *)(this + 32));
        v4 = Rect;
        if ( Rect < 0 )
        {
          v28 = (unsigned int)Rect;
          v29 = 918LL;
          goto LABEL_46;
        }
      }
      v46 = 0LL;
      v47 = 0;
      v31 = v42;
      hstringHeader.Reserved.Reserved1 = &v46;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
      v58 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, L"EventTrackingURI", 0x11u, 0x10u);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v31 + 48LL))(
             v31,
             v58,
             &hstringHeader.Reserved.Reserved2[8]);
      v58 = 0LL;
      v32 = hstringHeader.Reserved.Reserved1;
      RoVariant::RoVariant((RoVariant *)&v38, *(struct IInspectable **)&hstringHeader.Reserved.Reserved2[8]);
      v33 = *(HSTRING *)v32;
      *(_QWORD *)v32 = v38;
      v38 = v33;
      LODWORD(v33) = v32[2];
      v32[2] = v39;
      LODWORD(v39) = (_DWORD)v33;
      RoVariant::~RoVariant((RoVariant *)&v38);
      if ( v4 < 0 )
      {
        v34 = (unsigned int)v4;
        v35 = 922LL;
LABEL_52:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v35,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)v34);
        RoVariant::~RoVariant((RoVariant *)&v46);
        goto LABEL_53;
      }
      if ( v46 )
      {
        WindowsDeleteString(this[30]);
        this[30] = 0LL;
        hstringHeader.Reserved.Reserved1 = v46;
        *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v47;
        v36 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&hstringHeader, this + 30);
        v4 = v36;
        if ( v36 < 0 )
        {
          v34 = (unsigned int)v36;
          v35 = 925LL;
          goto LABEL_52;
        }
      }
      RoVariant::~RoVariant((RoVariant *)&v46);
      RoVariant::~RoVariant((RoVariant *)&v48);
      RoVariant::~RoVariant((RoVariant *)&v43);
      RoVariant::~RoVariant((RoVariant *)&v40);
    }
    String = CSoftLandingExperienceManager::PositionView(this - 11, v9);
    v4 = String;
    if ( String >= 0 )
    {
      String = CSoftLandingExperienceManager::TransitionToState(this - 11, v9);
      v4 = String;
      if ( String >= 0 )
      {
        v4 = 0;
        goto LABEL_64;
      }
      v14 = 930LL;
    }
    else
    {
      v14 = 929LL;
    }
    goto LABEL_61;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x370,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
LABEL_66:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  return (unsigned int)v4;
}
