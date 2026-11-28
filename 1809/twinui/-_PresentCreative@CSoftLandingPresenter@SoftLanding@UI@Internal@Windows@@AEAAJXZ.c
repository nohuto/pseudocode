/*
 * XREFs of ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BC62C
 * Callers:
 *     _lambda_323f18872dc92eeba7466eb2d167d94e_::operator() @ 0x1803B8640 (_lambda_323f18872dc92eeba7466eb2d167d94e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x1803B716C (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1803B7300 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?SetCreativeImpression@@YAJPEBG@Z @ 0x1803B737C (-SetCreativeImpression@@YAJPEBG@Z.c)
 *     CreateAndShowNotification__lambda_691680fe2cf87e23ec7be8ab24be241e___ @ 0x1803B78B8 (CreateAndShowNotification__lambda_691680fe2cf87e23ec7be8ab24be241e___.c)
 *     ??$DuplicateCreative@PEBGAEAU_FILETIME@@_N@SoftLandingTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@$$QEA_N@Z @ 0x1803B7E44 (--$DuplicateCreative@PEBGAEAU_FILETIME@@_N@SoftLandingTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@$$QE.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@@Z @ 0x1803B7F3C (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@.c)
 *     ?CalculateEdgeWeight@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4SoftLandingAlignmentPreference@SoftLanding@UI@Internal@Windows@@PEAUtagRECT@@@Z @ 0x1803B8CD0 (-CalculateEdgeWeight@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4SoftLandingAlignmentPre.c)
 *     ?IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ @ 0x1803B9BD0 (-IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803B9CB8 (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 *     ?SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x1803BA2B4 (-SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x1803BCC3C (-_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEA.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  __int64 v2; // rcx
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v4; // rdx
  HKEY v5; // rcx
  HSTRING v6; // rcx
  __int64 v8; // rcx
  HWND v9; // r8
  int v10; // eax
  int v11; // edi
  HRESULT Instance; // eax
  const unsigned __int16 *v13; // rax
  struct IUIAutomationElement *v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  HSTRING v17; // rdx
  int v18; // eax
  unsigned int v19; // ebx
  const WCHAR *v20; // rax
  int v21; // eax
  int v22; // eax
  HSTRING pvData; // [rsp+28h] [rbp-61h]
  HSTRING pcbData; // [rsp+30h] [rbp-59h]
  HSTRING v25; // [rsp+48h] [rbp-41h]
  HSTRING v26; // [rsp+50h] [rbp-39h]
  HSTRING v27; // [rsp+58h] [rbp-31h]
  bool v28[8]; // [rsp+70h] [rbp-19h] BYREF
  struct IUIAutomation *ppv; // [rsp+78h] [rbp-11h] BYREF
  DWORD v30[2]; // [rsp+80h] [rbp-9h] BYREF
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v31; // [rsp+88h] [rbp-1h] BYREF
  HWND v32; // [rsp+90h] [rbp+7h] BYREF
  struct _FILETIME v33; // [rsp+98h] [rbp+Fh] BYREF
  struct tagRECT v34; // [rsp+A0h] [rbp+17h] BYREF
  tagRECT v35; // [rsp+B0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(this) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v2 + 56), 0LL);
    if ( SHRegGetFILETIME(v5, v4, StringRawBuffer, &v33) >= 0 )
    {
      v30[0] = 4;
      RegGetValueW(
        HKEY_LOCAL_MACHINE,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
        L"Enabled",
        0x20010010u,
        0LL,
        &ppv,
        v30);
      v6 = (HSTRING)*((_QWORD *)this + 7);
      v28[0] = (_DWORD)ppv != 0;
      v32 = (HWND)WindowsGetStringRawBuffer(v6, 0LL);
      SoftLandingTelemetry::DuplicateCreative<unsigned short const *,_FILETIME &,bool>(
        (LPCWSTR *)&v32,
        (__int64 *)&v33,
        (__int64)v28);
      return 2147942583LL;
    }
  }
  v8 = *((_QWORD *)this + 8);
  v9 = 0LL;
  *(_QWORD *)&v34.left = 0LL;
  *(_QWORD *)&v34.right = 0LL;
  *(_QWORD *)&v35.left = 0LL;
  *(_QWORD *)&v35.right = 0LL;
  v32 = 0LL;
  if ( v8 )
  {
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v10 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,>(&v31);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x401,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v10);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      return (unsigned int)v11;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Instance = CoCreateInstance(
                 &CLSID_CUIAutomation,
                 0LL,
                 1u,
                 &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee,
                 (LPVOID *)&ppv);
    v11 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x404,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)Instance);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      goto LABEL_19;
    }
    *(_QWORD *)v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
    v13 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
    v11 = LookupAnchorPosition(ppv, v13, (struct IUIAutomationElement **)v30, &v32);
    if ( v11 < 0 )
    {
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
      goto LABEL_18;
    }
    v14 = *(struct IUIAutomationElement **)v30;
    v15 = (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *))(**(_QWORD **)v30 + 344LL))(*(_QWORD *)v30, &v34);
    v11 = v15;
    if ( v15 < 0 )
    {
      v16 = 1034LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_17;
    }
    Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::SetAnchorRect((RTL_SRWLOCK *)this, &v34);
    v15 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterUIAElement(this, v32, ppv, v14);
    v11 = v15;
    if ( v15 < 0 )
    {
      v16 = 1037LL;
      goto LABEL_16;
    }
    v15 = CalculateEdgeWeight(
            (__int64)ppv,
            (__int64)v14,
            *((_QWORD *)this + 43),
            *(_DWORD *)((char *)this + (*((_QWORD *)this + 8) != 0LL ? 0x38 : 0) + 196),
            &v35);
    v11 = v15;
    if ( v15 < 0 )
    {
      v16 = 1040LL;
      goto LABEL_16;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v8 = *((_QWORD *)this + 8);
    v9 = v32;
  }
  v17 = (HSTRING)*((_QWORD *)this + 6);
  v27 = (HSTRING)*((_QWORD *)this + 14);
  v26 = (HSTRING)*((_QWORD *)this + 13);
  v25 = (HSTRING)*((_QWORD *)this + 12);
  pcbData = (HSTRING)*((_QWORD *)this + 9);
  pvData = (HSTRING)*((_QWORD *)this + 10);
  v31 = this;
  v18 = CreateAndShowNotification__lambda_691680fe2cf87e23ec7be8ab24be241e_(
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + (v8 != 0 ? 208LL : 152LL)),
          v17,
          v9,
          &v34,
          &v35,
          pvData,
          pcbData,
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 120),
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 136),
          v25,
          v26,
          v27,
          &v31);
  v19 = v18;
  if ( v18 >= 0 )
  {
    if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(this) )
    {
      v20 = WindowsGetStringRawBuffer(*((HSTRING *)this + 7), 0LL);
      v21 = SetCreativeImpression(v20);
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x41C,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v21);
    }
    v22 = ProcessCreativeEvent(
            0,
            *(HSTRING *)((char *)this
                       + (((unsigned __int128)-(__int128)*((unsigned __int64 *)this + 8) >> 64) & 0x38)
                       + 200));
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x41E,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v22);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x418,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v18);
    return v19;
  }
}
