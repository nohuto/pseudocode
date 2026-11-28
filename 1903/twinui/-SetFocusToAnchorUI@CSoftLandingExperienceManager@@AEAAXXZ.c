/*
 * XREFs of ?SetFocusToAnchorUI@CSoftLandingExperienceManager@@AEAAXXZ @ 0x180210CB4
 * Callers:
 *     ?FocusHotkeyInvoked@CSoftLandingExperienceManager@@UEAAJXZ @ 0x18020EE70 (-FocusHotkeyInvoked@CSoftLandingExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSoftLandingExperienceManager::SetFocusToAnchorUI(CSoftLandingExperienceManager *this)
{
  int Instance; // eax
  HWND v3; // rax
  HWND Ancestor; // rbx
  bool v5; // zf
  IUIAutomation *ptr; // rbx
  HRESULT v7; // eax
  void *v8; // rcx
  unsigned int v9; // edx
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IUIAutomationElement> windowsElement; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomation> uiAutomation; // [rsp+70h] [rbp+30h] BYREF
  tagPOINT ptAnchorCenter; // [rsp+78h] [rbp+38h]

  uiAutomation.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uiAutomation);
  Instance = CoCreateInstance(
               &CLSID_CUIAutomation,
               0LL,
               1u,
               &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee,
               (LPVOID *)&uiAutomation.ptr_);
  if ( Instance >= 0 )
  {
    ptAnchorCenter.x = (int)(float)((float)(this->_anchorUIRectangle.Width * 0.5) + this->_anchorUIRectangle.X);
    ptAnchorCenter.y = (int)(float)((float)(this->_anchorUIRectangle.Height * 0.5) + this->_anchorUIRectangle.Y);
    v3 = WindowFromPoint(ptAnchorCenter);
    windowsElement.ptr_ = 0LL;
    Ancestor = GetAncestor(v3, 2u);
    v5 = Ancestor == GetAncestor(this->_hWndTarget, 2u);
    ptr = uiAutomation.ptr_;
    if ( v5 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&windowsElement);
      v7 = ptr->ElementFromPoint(ptr, ptAnchorCenter, &windowsElement.ptr_);
      v8 = retaddr;
      if ( v7 < 0 )
      {
        v9 = 816;
LABEL_8:
        wil::details::in1diag3::_Log_Hr(
          v8,
          v9,
          "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          v7);
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&windowsElement);
        goto LABEL_11;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&windowsElement);
      v7 = ptr->ElementFromHandle(ptr, this->_hWndTarget, &windowsElement.ptr_);
      v8 = retaddr;
      if ( v7 < 0 )
      {
        v9 = 823;
        goto LABEL_8;
      }
    }
    windowsElement.ptr_->SetFocus(windowsElement.ptr_);
    goto LABEL_10;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    0x321u,
    "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    Instance);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uiAutomation);
}
