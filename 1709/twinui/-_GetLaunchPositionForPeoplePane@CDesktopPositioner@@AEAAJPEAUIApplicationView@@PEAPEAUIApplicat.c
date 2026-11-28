/*
 * XREFs of ?_GetLaunchPositionForPeoplePane@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1803E4CF4
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_04f9dfc2dbc8959ea57def5f899b7be4__&___ptr64_::Run @ 0x180092880 (wil--details--functor_wrapper_void__lambda_04f9dfc2dbc8959ea57def5f899b7be4__-___ptr64_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x180025170 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C6C (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplication@@@Z @ 0x1801834C8 (-GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplic.c)
 *     ?_CalculateTaskbarFlyoutPosition@CDesktopPositioner@@AEAAJUtagRECT@@UtagSIZE@@PEAU2@@Z @ 0x1803E4540 (-_CalculateTaskbarFlyoutPosition@CDesktopPositioner@@AEAAJUtagRECT@@UtagSIZE@@PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::_GetLaunchPositionForPeoplePane(
        CDesktopPositioner *this,
        IApplicationView *view,
        IApplicationViewPosition **ppLaunchPosition)
{
  HRESULT ApplicationFromView; // eax
  unsigned int v7; // ebx
  IImmersiveApplication *ptr; // rbx
  HRESULT v9; // eax
  unsigned int v10; // edx
  int v11; // esi
  HRESULT v12; // eax
  IApplicationViewPosition *v13; // rax
  Microsoft::WRL::ComPtr<IApplicationViewPosition> spPanePosition; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spAppWindow; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+40h] [rbp-C0h] BYREF
  HWND__ *hWnd; // [rsp+48h] [rbp-B8h] BYREF
  tagSIZE size; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h]
  tagRECT v21; // [rsp+60h] [rbp-A0h] BYREF
  tagRECT peopleBarRect; // [rsp+70h] [rbp-90h] BYREF
  tagRECT peoplePaneRect; // [rsp+80h] [rbp-80h] BYREF
  wchar_t contactId[256]; // [rsp+90h] [rbp-70h] BYREF
  void *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v20 = -2LL;
  spApp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  ApplicationFromView = ApplicationViewHelpers::GetApplicationFromView(view, &spApp.ptr_);
  v7 = ApplicationFromView;
  if ( ApplicationFromView >= 0 )
  {
    spAppWindow.ptr_ = 0LL;
    ptr = spApp.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppWindow);
    v9 = ptr->GetWindows(
           ptr,
           IAGWF_STRONGLY_NAMED,
           &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           (void **)&spAppWindow.ptr_);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v11 = 0;
      memset_0(contactId, 0, sizeof(contactId));
      if ( spAppWindow.ptr_->GetNativeWindow(spAppWindow.ptr_, &hWnd) < 0
        || (v11 = ~(_DWORD)hWnd,
            v9 = this->_spPeoplePaneViewManager.ptr_->GetViewContactId(
                   this->_spPeoplePaneViewManager.ptr_,
                   ~(_DWORD)hWnd,
                   contactId,
                   256u),
            v7 = v9,
            v9 >= 0) )
      {
        v9 = this->_spPeoplePaneViewManager.ptr_->GetRectFromContactId(
               this->_spPeoplePaneViewManager.ptr_,
               contactId,
               &peopleBarRect);
        v7 = v9;
        if ( v9 >= 0 )
        {
          v9 = this->_spPeoplePaneViewManager.ptr_->GetViewDesiredSize(this->_spPeoplePaneViewManager.ptr_, v11, &size);
          v7 = v9;
          if ( v9 >= 0 )
          {
            v21 = peopleBarRect;
            v9 = CDesktopPositioner::_CalculateTaskbarFlyoutPosition(this, &v21, size, &peoplePaneRect);
            v7 = v9;
            if ( v9 >= 0 )
            {
              spPanePosition.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spPanePosition);
              v12 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
                      &spPanePosition.ptr_,
                      &peoplePaneRect);
              v7 = v12;
              if ( v12 >= 0 )
              {
                v13 = spPanePosition.ptr_;
                spPanePosition.ptr_ = 0LL;
                *ppLaunchPosition = v13;
                v7 = 0;
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  0x456u,
                  "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                  v12);
              }
              Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spPanePosition);
              goto LABEL_19;
            }
            v10 = 1107;
          }
          else
          {
            v10 = 1104;
          }
        }
        else
        {
          v10 = 1101;
        }
      }
      else
      {
        v10 = 1097;
      }
    }
    else
    {
      v10 = 1089;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v9);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppWindow);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x43Eu,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    ApplicationFromView);
LABEL_20:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  return v7;
}
