/*
 * XREFs of ?OnViewPropertiesChanging@CTrayBatteryFlyoutExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180242820
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z @ 0x18025A08C (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x18026001C (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CTrayBatteryFlyoutExperienceManager::OnViewPropertiesChanging(
        CTrayBatteryFlyoutExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  const char *v3; // r9
  int Height; // edx
  int v6; // eax
  int Width; // edx
  bool v8; // zf
  HRESULT v9; // eax
  unsigned int v10; // ebx
  HWND__ *hwnd; // [rsp+20h] [rbp-38h] BYREF
  tagRECT flyoutRect; // [rsp+28h] [rbp-30h] BYREF
  tagRECT ownerRect; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  CBaseTrayFlyoutExperienceManager::GetViewWindow(
    (CBaseTrayFlyoutExperienceManager *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::Nil,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,IWeakReferenceSource,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,IWeakReferenceSource,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Foundation::IClosable>::IWeakReferenceSource::IUnknown::__vftable,
    &hwnd);
  if ( !GetWindowRect(hwnd, &ownerRect) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x4Fu,
             "shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
             v3);
  Height = (int)sender->_desiredSize.Height;
  *(_QWORD *)&flyoutRect.right = *(_QWORD *)&ownerRect.right;
  v6 = ownerRect.bottom - Height;
  Width = (int)sender->_desiredSize.Width;
  flyoutRect.top = v6;
  v8 = sender->_viewWrapper.ptr_ == 0LL;
  flyoutRect.left = ownerRect.right - Width;
  if ( v8 )
    return 0LL;
  v9 = CSingleViewShellExperience::SetPosition(sender, &flyoutRect);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x5Cu,
    "shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
    v9);
  return v10;
}
