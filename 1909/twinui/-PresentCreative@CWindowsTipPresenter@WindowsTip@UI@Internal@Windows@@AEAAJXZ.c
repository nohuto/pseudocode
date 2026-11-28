/*
 * XREFs of ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803D6D94
 * Callers:
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803D2FF8 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A4C40 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_e3fe674190285ba44221156992a26888___ @ 0x1800C8750 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_e3fe674190285ba44221156992a.c)
 *     wil::details::ScopeExitFn__lambda_9fca133949303ee1ae9e626f4fc09da5___::_ScopeExitFn__lambda_9fca133949303ee1ae9e626f4fc09da5___ @ 0x1800C8A6C (wil--details--ScopeExitFn__lambda_9fca133949303ee1ae9e626f4fc09da5___--_ScopeExitFn__lambda_9fca.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$FindUiaElementFailed@PEBGPEBG@SoftLandingTelemetry@@SAX$$QEAPEBG0@Z @ 0x1803D1F68 (--$FindUiaElementFailed@PEBGPEBG@SoftLandingTelemetry@@SAX$$QEAPEBG0@Z.c)
 *     ?CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4WindowsTipAlignmentPreference@1234@PEAUtagRECT@@@Z @ 0x1803D34A4 (-CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElem.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803D381C (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803D6454 (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAuto.c)
 *     ?RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x1803D757C (-RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIU.c)
 *     ?ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4TargetedContentInteraction@TargetedContent@Services@5@@Z @ 0x1803D77B4 (-ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4TargetedContentIn.c)
 *     ?SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x1803D8F10 (-SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?SetString@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAPEAUHSTRING__@@QEAU6@@Z @ 0x1803D924C (-SetString@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAPEAUHSTRING__@@QEAU6@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::PresentCreative(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
{
  HRESULT Instance; // eax
  unsigned __int32 v3; // edi
  int v4; // edi
  bool v5; // di
  int v6; // esi
  struct IUIAutomation *StringRawBuffer; // rax
  const unsigned __int16 *v8; // r8
  int v9; // ebx
  struct IUIAutomation *v10; // rax
  const unsigned __int16 *v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  const WCHAR *v14; // rax
  HSTRING v15; // rcx
  struct IUIAutomationElement *v16; // rbx
  HSTRING v17; // r9
  HSTRING v18; // r8
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v19; // rdx
  void *v20; // rdx
  const unsigned __int16 *v21; // rdx
  struct tagRECT *v23; // [rsp+38h] [rbp-81h]
  HSTRING v24; // [rsp+40h] [rbp-79h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v25; // [rsp+58h] [rbp-61h]
  HSTRING v26; // [rsp+60h] [rbp-59h]
  HSTRING v27; // [rsp+68h] [rbp-51h]
  HSTRING v28; // [rsp+70h] [rbp-49h]
  HSTRING v29; // [rsp+78h] [rbp-41h]
  char v30; // [rsp+80h] [rbp-39h]
  struct IUIAutomation *ppv; // [rsp+90h] [rbp-29h] BYREF
  struct IUIAutomationElement *v32; // [rsp+98h] [rbp-21h] BYREF
  HWND v33; // [rsp+A0h] [rbp-19h] BYREF
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v34; // [rsp+A8h] [rbp-11h] BYREF
  LPCWSTR v35; // [rsp+B0h] [rbp-9h] BYREF
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v36; // [rsp+B8h] [rbp-1h] BYREF
  char v37; // [rsp+C0h] [rbp+7h]
  struct tagRECT v38; // [rsp+C8h] [rbp+Fh] BYREF
  tagRECT v39; // [rsp+D8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v36 = this;
  v33 = 0LL;
  ppv = 0LL;
  *(_QWORD *)&v38.left = 0LL;
  *(_QWORD *)&v38.right = 0LL;
  *(_QWORD *)&v39.left = 0LL;
  *(_QWORD *)&v39.right = 0LL;
  v37 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(&CLSID_CUIAutomation, 0LL, 1u, &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee, (LPVOID *)&ppv);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    v4 = *((_DWORD *)this + 65);
    v32 = 0LL;
    v5 = (v4 & 0x200) != 0;
    v6 = 0;
    do
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      StringRawBuffer = (struct IUIAutomation *)WindowsGetStringRawBuffer(*((HSTRING *)this + 9), 0LL);
      LOBYTE(v8) = v5;
      v9 = Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
             (Windows::Internal::UI::WindowsTip *)ppv,
             StringRawBuffer,
             v8,
             (struct IUIAutomationElement ***)&v32,
             (struct IUIAutomationElement **)&v33);
      if ( v9 < 0 )
        Sleep(0x3E8u);
      ++v6;
      if ( v9 >= 0 )
        goto LABEL_20;
    }
    while ( v6 <= *((_DWORD *)this + 43) );
    if ( !WindowsIsStringEmpty(*((HSTRING *)this + 17)) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      v10 = (struct IUIAutomation *)WindowsGetStringRawBuffer(*((HSTRING *)this + 17), 0LL);
      LOBYTE(v11) = v5;
      v9 = Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
             (Windows::Internal::UI::WindowsTip *)ppv,
             v10,
             v11,
             (struct IUIAutomationElement ***)&v32,
             (struct IUIAutomationElement **)&v33);
      if ( v9 < 0 )
        goto LABEL_17;
      if ( !WindowsIsStringEmpty(*((HSTRING *)this + 20)) )
      {
        v12 = Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(
                (HSTRING *)this + 27,
                *((HSTRING *)this + 20));
        v3 = v12;
        if ( v12 < 0 )
        {
          v13 = 1421LL;
LABEL_33:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v13,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v12);
          goto LABEL_35;
        }
      }
      if ( !WindowsIsStringEmpty(*((HSTRING *)this + 19)) )
      {
        v12 = Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(
                (HSTRING *)this + 28,
                *((HSTRING *)this + 19));
        v3 = v12;
        if ( v12 < 0 )
        {
          v13 = 1425LL;
          goto LABEL_33;
        }
      }
    }
    if ( v9 >= 0 )
    {
LABEL_20:
      v16 = v32;
      v12 = ((__int64 (__fastcall *)(struct IUIAutomationElement *, struct tagRECT *))v32->lpVtbl->get_CurrentBoundingRectangle)(
              v32,
              &v38);
      v3 = v12;
      if ( v12 < 0 )
      {
        v13 = 1436LL;
        goto LABEL_33;
      }
      Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetAnchorRect(this, &v38);
      v12 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterUIAElement(this, v33, ppv, v16);
      v3 = v12;
      if ( v12 < 0 )
      {
        v13 = 1439LL;
        goto LABEL_33;
      }
      v12 = Windows::Internal::UI::WindowsTip::CalculateEdgeWeight(
              (__int64)ppv,
              (__int64)v16,
              *((_QWORD *)this + 41),
              *((_DWORD *)this + 65),
              &v39);
      v3 = v12;
      if ( v12 < 0 )
      {
        v13 = 1442LL;
        goto LABEL_33;
      }
      if ( *((_BYTE *)this + 168) )
      {
        v17 = (HSTRING)*((_QWORD *)this + 8);
        v18 = (HSTRING)*((_QWORD *)this + 7);
        v30 = *((_BYTE *)this + 177);
        LOBYTE(v29) = *((_BYTE *)this + 176);
        v28 = (HSTRING)*((_QWORD *)this + 16);
        v19 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)*((_QWORD *)this + 6);
        v27 = (HSTRING)*((_QWORD *)this + 15);
        v26 = (HSTRING)*((_QWORD *)this + 14);
        v25 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *)*((_QWORD *)this + 13);
        v24 = (HSTRING)*((_QWORD *)this + 10);
        v23 = (struct tagRECT *)*((_QWORD *)this + 11);
        v34 = this;
        v12 = Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_e3fe674190285ba44221156992a26888___(
                (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)this + 216),
                v19,
                v18,
                v17,
                (struct Windows::UI::Notifications::IToastNotificationManagerStatics *)v33,
                (HWND)&v38,
                &v39,
                v23,
                v24,
                (HSTRING)this + 46,
                (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)this + 200),
                v25,
                v26,
                v27,
                v28,
                v29,
                v30,
                &v34);
        v3 = v12;
        if ( v12 < 0 )
        {
          v13 = 1452LL;
          goto LABEL_33;
        }
      }
      else
      {
        v12 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportInteraction(this, 0LL);
        v3 = v12;
        if ( v12 < 0 )
        {
          v13 = 1456LL;
          goto LABEL_33;
        }
        v12 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CleanupNotification(this, v20);
        v3 = v12;
        if ( v12 < 0 )
        {
          v13 = 1457LL;
          goto LABEL_33;
        }
      }
      v37 = 0;
      v3 = 0;
LABEL_35:
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&v32);
      goto LABEL_36;
    }
LABEL_17:
    v14 = WindowsGetStringRawBuffer(*((HSTRING *)this + 9), 0LL);
    v15 = (HSTRING)*((_QWORD *)this + 8);
    v35 = v14;
    v34 = (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)WindowsGetStringRawBuffer(v15, 0LL);
    SoftLandingTelemetry::FindUiaElementFailed<unsigned short const *,unsigned short const *>((LPCWSTR *)&v34, &v35);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x599,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v9);
    v3 = v9;
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x573,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)Instance);
LABEL_36:
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&ppv);
  wil::details::ScopeExitFn__lambda_9fca133949303ee1ae9e626f4fc09da5___::_ScopeExitFn__lambda_9fca133949303ee1ae9e626f4fc09da5___(
    (__int64)&v36,
    v21);
  return v3;
}
