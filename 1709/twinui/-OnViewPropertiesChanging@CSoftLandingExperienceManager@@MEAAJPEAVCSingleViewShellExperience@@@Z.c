/*
 * XREFs of ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180248380
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180099060 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x18009909C (--1RoVariant@@QEAA@XZ.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x1800990C4 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x18016DC50 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRect@Accessor@RoVariant@@QEBAJPEAURect@Foundation@Windows@@@Z @ 0x180247618 (-GetRect@Accessor@RoVariant@@QEBAJPEAURect@Foundation@Windows@@@Z.c)
 *     ?PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x180248D70 (-PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x18024A668 (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall CSoftLandingExperienceManager::OnViewPropertiesChanging(
        CSoftLandingExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  HRESULT v3; // eax
  int hrState; // edi
  IInspectable *pI; // rbx
  __int64 v6; // rbx
  bool v7; // r8
  IInspectable *v8; // rcx
  unsigned int v9; // edx
  CSoftLandingExperienceManager::SoftLandingViewState v10; // r14d
  IInspectable *v11; // rbx
  __int64 v12; // rbx
  bool v13; // r8
  IInspectable *v14; // rcx
  HRESULT v15; // r9d
  unsigned int v16; // edx
  int String; // eax
  IInspectable *v18; // rbx
  IInspectable **Reserved1; // rbx
  bool v20; // r8
  IInspectable *v21; // rcx
  unsigned int v22; // edx
  IInspectable *v23; // rcx
  IInspectable *v24; // rbx
  IInspectable **v25; // rbx
  bool v26; // r8
  IInspectable *v27; // rcx
  unsigned int v28; // edx
  IInspectable *v29; // rbx
  IInspectable **v30; // rbx
  bool v31; // r8
  IInspectable *v32; // rcx
  HRESULT v33; // r9d
  unsigned int v34; // edx
  int Rect; // eax
  IInspectable *v36; // rbx
  IInspectable **v37; // rbx
  bool v38; // r8
  IInspectable *v39; // rcx
  HRESULT v40; // r9d
  unsigned int v41; // edx
  int v42; // eax
  RoVariant v44; // [rsp+28h] [rbp-99h] BYREF
  RoVariant v45; // [rsp+38h] [rbp-89h] BYREF
  RoVariant targetHwndPropertyValue; // [rsp+48h] [rbp-79h] BYREF
  IInspectable *viewStateRaw; // [rsp+58h] [rbp-69h] BYREF
  RoVariant uriPropertyValue; // [rsp+60h] [rbp-61h] BYREF
  RoVariant softLandingRectPropertyValue; // [rsp+70h] [rbp-51h] BYREF
  RoVariant titlePropertyValue; // [rsp+80h] [rbp-41h] BYREF
  RoVariant propertyValue; // [rsp+90h] [rbp-31h] BYREF
  int v52; // [rsp+A0h] [rbp-21h]
  __int64 v53; // [rsp+A8h] [rbp-19h]
  Microsoft::WRL::Wrappers::HStringReference v54; // [rsp+B0h] [rbp-11h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v55; // [rsp+D0h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+120h] [rbp+5Fh]

  v53 = -2LL;
  targetHwndPropertyValue._pI = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         &sender->_propertySet,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > >)&targetHwndPropertyValue);
  hrState = v3;
  if ( v3 >= 0 )
  {
    *(_QWORD *)&propertyValue._hrState = 0LL;
    v52 = 0;
    pI = targetHwndPropertyValue._pI;
    *(_QWORD *)&targetHwndPropertyValue._hrState = &propertyValue._hrState;
    viewStateRaw = 0LL;
    v54.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v54, L"ViewState", 0xAu, 9u);
    hrState = pI->__vftable[1].QueryInterface(pI, (const _GUID *)v54.hstr_, (void **)&viewStateRaw);
    v54.hstr_ = 0LL;
    v6 = *(_QWORD *)&targetHwndPropertyValue._hrState;
    RoVariant::RoVariant(&v45, viewStateRaw, v7);
    v8 = *(IInspectable **)v6;
    *(_QWORD *)v6 = v45._pI;
    v45._pI = v8;
    LODWORD(v8) = *(_DWORD *)(v6 + 8);
    *(_DWORD *)(v6 + 8) = v45._hrState;
    v45._hrState = (int)v8;
    RoVariant::~RoVariant(&v45);
    if ( hrState < 0 )
    {
      v9 = 883;
LABEL_11:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        hrState);
LABEL_65:
      RoVariant::~RoVariant((RoVariant *)&propertyValue._hrState);
      goto LABEL_66;
    }
    LODWORD(uriPropertyValue._pI) = 0;
    if ( v52 != 7 )
    {
      hrState = -2147316576;
      if ( v52 < 0 )
        hrState = v52;
      goto LABEL_10;
    }
    hrState = (*(__int64 (__fastcall **)(_QWORD, RoVariant *))(**(_QWORD **)&propertyValue._hrState + 88LL))(
                *(_QWORD *)&propertyValue._hrState,
                &uriPropertyValue);
    v10 = (CSoftLandingExperienceManager::SoftLandingViewState)uriPropertyValue._pI;
    if ( hrState < 0 )
    {
LABEL_10:
      v9 = 886;
      goto LABEL_11;
    }
    *(_QWORD *)&titlePropertyValue._hrState = 0LL;
    LODWORD(propertyValue._pI) = 0;
    v11 = targetHwndPropertyValue._pI;
    *(_QWORD *)&targetHwndPropertyValue._hrState = &titlePropertyValue._hrState;
    viewStateRaw = 0LL;
    v54.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v54, L"Title", 6u, 5u);
    hrState = v11->__vftable[1].QueryInterface(v11, (const _GUID *)v54.hstr_, (void **)&viewStateRaw);
    v54.hstr_ = 0LL;
    v12 = *(_QWORD *)&targetHwndPropertyValue._hrState;
    RoVariant::RoVariant(&v45, viewStateRaw, v13);
    v14 = *(IInspectable **)v12;
    *(_QWORD *)v12 = v45._pI;
    v45._pI = v14;
    LODWORD(v14) = *(_DWORD *)(v12 + 8);
    *(_DWORD *)(v12 + 8) = v45._hrState;
    v45._hrState = (int)v14;
    RoVariant::~RoVariant(&v45);
    if ( hrState < 0 )
    {
      v15 = hrState;
      v16 = 890;
LABEL_62:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v16,
        "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v15);
      goto LABEL_64;
    }
    if ( *(_QWORD *)&titlePropertyValue._hrState )
    {
      WindowsDeleteString(*(HSTRING *)&this->_viewExperience._showPriorityBoostCount);
      *(_QWORD *)&this->_viewExperience._showPriorityBoostCount = 0LL;
      v54.header_.Reserved.Reserved1 = *(void **)&titlePropertyValue._hrState;
      *(_DWORD *)&v54.header_.Reserved.Reserved2[8] = propertyValue._pI;
      String = RoVariant::Accessor::GetString(
                 (RoVariant::Accessor *)&v54,
                 (HSTRING__ **)&this->_viewExperience._showPriorityBoostCount);
      hrState = String;
      if ( String < 0 )
      {
        v16 = 893;
LABEL_61:
        v15 = String;
        goto LABEL_62;
      }
    }
    if ( (unsigned int)v10 <= Dismissed )
    {
      v45._pI = 0LL;
      v45._hrState = 0;
      v18 = targetHwndPropertyValue._pI;
      v54.header_.Reserved.Reserved1 = &v45;
      *(_QWORD *)&v54.header_.Reserved.Reserved2[8] = 0LL;
      v55.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, L"Point", 6u, 5u);
      hrState = v18->__vftable[1].QueryInterface(
                  v18,
                  (const _GUID *)v55.hstr_,
                  (void **)&v54.header_.Reserved.Reserved2[8]);
      v55.hstr_ = 0LL;
      Reserved1 = (IInspectable **)v54.header_.Reserved.Reserved1;
      RoVariant::RoVariant(&v44, *(IInspectable **)&v54.header_.Reserved.Reserved2[8], v20);
      v21 = *Reserved1;
      *Reserved1 = v44._pI;
      v44._pI = v21;
      LODWORD(v21) = *((_DWORD *)Reserved1 + 2);
      *((_DWORD *)Reserved1 + 2) = v44._hrState;
      v44._hrState = (int)v21;
      RoVariant::~RoVariant(&v44);
      if ( hrState < 0 )
      {
        v22 = 899;
LABEL_29:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v22,
          "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          hrState);
LABEL_55:
        RoVariant::~RoVariant(&v45);
LABEL_64:
        RoVariant::~RoVariant((RoVariant *)&titlePropertyValue._hrState);
        goto LABEL_65;
      }
      v23 = v45._pI;
      if ( v45._pI )
      {
        if ( this == (CSoftLandingExperienceManager *)-256LL )
        {
          hrState = -2147467261;
          goto LABEL_28;
        }
        v44._pI = 0LL;
        this->_viewExperience._launchPriorityUnboostTimer.m_ptr = 0LL;
        if ( v45._hrState != 7 )
        {
          hrState = -2147316576;
          if ( v45._hrState < 0 )
            hrState = v45._hrState;
          goto LABEL_28;
        }
        hrState = ((__int64 (__fastcall *)(IInspectable *))v23->__vftable[3].GetTrustLevel)(v23);
        if ( hrState < 0 )
        {
LABEL_28:
          v22 = 902;
          goto LABEL_29;
        }
      }
      *(_QWORD *)&targetHwndPropertyValue._hrState = 0LL;
      LODWORD(viewStateRaw) = 0;
      v24 = targetHwndPropertyValue._pI;
      v54.header_.Reserved.Reserved1 = &targetHwndPropertyValue._hrState;
      *(_QWORD *)&v54.header_.Reserved.Reserved2[8] = 0LL;
      v55.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, L"hWndTarget", 0xBu, 0xAu);
      hrState = v24->__vftable[1].QueryInterface(
                  v24,
                  (const _GUID *)v55.hstr_,
                  (void **)&v54.header_.Reserved.Reserved2[8]);
      v55.hstr_ = 0LL;
      v25 = (IInspectable **)v54.header_.Reserved.Reserved1;
      RoVariant::RoVariant(&v44, *(IInspectable **)&v54.header_.Reserved.Reserved2[8], v26);
      v27 = *v25;
      *v25 = v44._pI;
      v44._pI = v27;
      LODWORD(v27) = *((_DWORD *)v25 + 2);
      *((_DWORD *)v25 + 2) = v44._hrState;
      v44._hrState = (int)v27;
      RoVariant::~RoVariant(&v44);
      if ( hrState < 0 )
      {
        v28 = 906;
LABEL_39:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v28,
          "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          hrState);
LABEL_54:
        RoVariant::~RoVariant((RoVariant *)&targetHwndPropertyValue._hrState);
        goto LABEL_55;
      }
      if ( *(_QWORD *)&targetHwndPropertyValue._hrState )
      {
        v44._pI = 0LL;
        if ( (_DWORD)viewStateRaw != 7 )
        {
          hrState = -2147316576;
          if ( (int)viewStateRaw < 0 )
            hrState = (int)viewStateRaw;
          goto LABEL_38;
        }
        hrState = (*(__int64 (__fastcall **)(_QWORD, RoVariant *))(**(_QWORD **)&targetHwndPropertyValue._hrState + 112LL))(
                    *(_QWORD *)&targetHwndPropertyValue._hrState,
                    &v44);
        if ( hrState < 0 )
        {
LABEL_38:
          v28 = 910;
          goto LABEL_39;
        }
        this->_pWnfSubscription_ShellReady = (_WNF_USER_SUBSCRIPTION *)v44._pI;
      }
      *(_QWORD *)&softLandingRectPropertyValue._hrState = 0LL;
      LODWORD(titlePropertyValue._pI) = 0;
      v29 = targetHwndPropertyValue._pI;
      v54.header_.Reserved.Reserved1 = &softLandingRectPropertyValue._hrState;
      *(_QWORD *)&v54.header_.Reserved.Reserved2[8] = 0LL;
      v55.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, L"Anchor", 7u, 6u);
      hrState = v29->__vftable[1].QueryInterface(
                  v29,
                  (const _GUID *)v55.hstr_,
                  (void **)&v54.header_.Reserved.Reserved2[8]);
      v55.hstr_ = 0LL;
      v30 = (IInspectable **)v54.header_.Reserved.Reserved1;
      RoVariant::RoVariant(&v44, *(IInspectable **)&v54.header_.Reserved.Reserved2[8], v31);
      v32 = *v30;
      *v30 = v44._pI;
      v44._pI = v32;
      LODWORD(v32) = *((_DWORD *)v30 + 2);
      *((_DWORD *)v30 + 2) = v44._hrState;
      v44._hrState = (int)v32;
      RoVariant::~RoVariant(&v44);
      if ( hrState < 0 )
      {
        v33 = hrState;
        v34 = 915;
LABEL_46:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v34,
          "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          v33);
LABEL_53:
        RoVariant::~RoVariant((RoVariant *)&softLandingRectPropertyValue._hrState);
        goto LABEL_54;
      }
      if ( *(_QWORD *)&softLandingRectPropertyValue._hrState )
      {
        v54.header_.Reserved.Reserved1 = *(void **)&softLandingRectPropertyValue._hrState;
        *(_DWORD *)&v54.header_.Reserved.Reserved2[8] = titlePropertyValue._pI;
        Rect = RoVariant::Accessor::GetRect(
                 (RoVariant::Accessor *)&v54,
                 (Windows::Foundation::Rect *)&this->_viewExperience._agileUnboost);
        hrState = Rect;
        if ( Rect < 0 )
        {
          v33 = Rect;
          v34 = 918;
          goto LABEL_46;
        }
      }
      *(_QWORD *)&uriPropertyValue._hrState = 0LL;
      LODWORD(softLandingRectPropertyValue._pI) = 0;
      v36 = targetHwndPropertyValue._pI;
      v54.header_.Reserved.Reserved1 = &uriPropertyValue._hrState;
      *(_QWORD *)&v54.header_.Reserved.Reserved2[8] = 0LL;
      v55.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, L"EventTrackingURI", 0x11u, 0x10u);
      hrState = v36->__vftable[1].QueryInterface(
                  v36,
                  (const _GUID *)v55.hstr_,
                  (void **)&v54.header_.Reserved.Reserved2[8]);
      v55.hstr_ = 0LL;
      v37 = (IInspectable **)v54.header_.Reserved.Reserved1;
      RoVariant::RoVariant(&v44, *(IInspectable **)&v54.header_.Reserved.Reserved2[8], v38);
      v39 = *v37;
      *v37 = v44._pI;
      v44._pI = v39;
      LODWORD(v39) = *((_DWORD *)v37 + 2);
      *((_DWORD *)v37 + 2) = v44._hrState;
      v44._hrState = (int)v39;
      RoVariant::~RoVariant(&v44);
      if ( hrState < 0 )
      {
        v40 = hrState;
        v41 = 922;
LABEL_52:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v41,
          "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          v40);
        RoVariant::~RoVariant((RoVariant *)&uriPropertyValue._hrState);
        goto LABEL_53;
      }
      if ( *(_QWORD *)&uriPropertyValue._hrState )
      {
        WindowsDeleteString(*(HSTRING *)&this->_viewExperience._launchPriorityBoostCount);
        *(_QWORD *)&this->_viewExperience._launchPriorityBoostCount = 0LL;
        v54.header_.Reserved.Reserved1 = *(void **)&uriPropertyValue._hrState;
        *(_DWORD *)&v54.header_.Reserved.Reserved2[8] = softLandingRectPropertyValue._pI;
        v42 = RoVariant::Accessor::GetString(
                (RoVariant::Accessor *)&v54,
                (HSTRING__ **)&this->_viewExperience._launchPriorityBoostCount);
        hrState = v42;
        if ( v42 < 0 )
        {
          v40 = v42;
          v41 = 925;
          goto LABEL_52;
        }
      }
      RoVariant::~RoVariant((RoVariant *)&uriPropertyValue._hrState);
      RoVariant::~RoVariant((RoVariant *)&softLandingRectPropertyValue._hrState);
      RoVariant::~RoVariant((RoVariant *)&targetHwndPropertyValue._hrState);
      RoVariant::~RoVariant(&v45);
    }
    String = CSoftLandingExperienceManager::PositionView((CSoftLandingExperienceManager *)((char *)this - 88), v10);
    hrState = String;
    if ( String >= 0 )
    {
      String = CSoftLandingExperienceManager::TransitionToState(
                 (CSoftLandingExperienceManager *)((char *)this - 88),
                 v10);
      hrState = String;
      if ( String >= 0 )
      {
        hrState = 0;
        goto LABEL_64;
      }
      v16 = 930;
    }
    else
    {
      v16 = 929;
    }
    goto LABEL_61;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x370u,
    "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v3);
LABEL_66:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetHwndPropertyValue);
  return (unsigned int)hrState;
}
