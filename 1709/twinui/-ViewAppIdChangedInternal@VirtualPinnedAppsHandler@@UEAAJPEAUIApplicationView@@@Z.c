/*
 * XREFs of ?ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x18006A720
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800357A0 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsViewPinned@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEA_N@Z @ 0x180034100 (-IsViewPinned@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEA_N@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualPinnedAppsHandler::ViewAppIdChangedInternal(
        VirtualPinnedAppsHandler *this,
        IApplicationView *view)
{
  wchar_t *pszStringData; // r8
  std::wstring *Mylast; // rbx
  std::wstring *Myfirst; // rdi
  CVirtualDesktopVisibilityPolicy *ptr; // rcx
  bool (__fastcall *IsViewPinned)(IVirtualDesktopVisibilityPolicy *, IApplicationView *, bool *); // rax
  char v9; // al
  unsigned int v10; // ebx
  const wchar_t *v12; // rcx
  _BOOL8 v13; // r8
  HRESULT v14; // eax
  unsigned int v15; // edx
  IVirtualDesktopManagerPrivate *v16; // rbx
  HRESULT v17; // eax
  unsigned int v18; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > viewAppId; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  wchar_t *pinnedByAppId; // [rsp+88h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> currentDesktop; // [rsp+90h] [rbp+40h] BYREF

  viewAppId._pszStringData = 0LL;
  viewAppId._cchStringData = -1LL;
  viewAppId._cchStringDataCapacity = -1LL;
  if ( view->GetAppUserModelId(view, (wchar_t **)&viewAppId) >= 0 )
  {
    pszStringData = viewAppId._pszStringData;
    pinnedByAppId = viewAppId._pszStringData;
    Mylast = this->m_pinnedAppIds._Mylast;
    Myfirst = this->m_pinnedAppIds._Myfirst;
    if ( Myfirst != Mylast )
    {
      while ( 1 )
      {
        v12 = Myfirst->_Myres < 8 ? (const wchar_t *)Myfirst : Myfirst->_Bx._Ptr;
        if ( CompareStringOrdinal(v12, -1, pszStringData, -1, 1) == 2 )
          break;
        if ( ++Myfirst == Mylast )
          goto LABEL_3;
        pszStringData = pinnedByAppId;
      }
      LOBYTE(v13) = 1;
      v14 = this->m_visibilityPolicy.ptr_->PinViewToAllDesktops(this->m_visibilityPolicy.ptr_, view, v13);
      v10 = v14;
      if ( v14 >= 0 )
      {
        v14 = this->m_desktopManager.ptr_->ViewVisibilityUpdatedInternal(this->m_desktopManager.ptr_, view);
        v10 = v14;
        if ( v14 >= 0 )
          goto LABEL_6;
        v15 = 242;
      }
      else
      {
        v15 = 241;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v15,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        v14);
      goto LABEL_7;
    }
  }
LABEL_3:
  ptr = (CVirtualDesktopVisibilityPolicy *)this->m_visibilityPolicy.ptr_;
  IsViewPinned = ptr->IsViewPinned;
  if ( (char *)IsViewPinned == (char *)CVirtualDesktopVisibilityPolicy::IsViewPinned )
    v9 = CVirtualDesktopVisibilityPolicy::IsViewPinned(ptr, view, (bool *)&pinnedByAppId);
  else
    v9 = IsViewPinned(ptr, view, (bool *)&pinnedByAppId);
  if ( !v9 || !(_BYTE)pinnedByAppId )
    goto LABEL_6;
  currentDesktop.ptr_ = 0LL;
  if ( this->m_desktopManager.ptr_->AreModificationsSuspendedInternal(this->m_desktopManager.ptr_)
    || (v16 = this->m_desktopManager.ptr_,
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop),
        v17 = v16->GetCurrentDesktopInternal(v16, &currentDesktop.ptr_),
        v10 = v17,
        v17 >= 0) )
  {
    v17 = this->m_visibilityPolicy.ptr_->UnpinView(this->m_visibilityPolicy.ptr_, view, currentDesktop.ptr_);
    v10 = v17;
    if ( v17 < 0 )
    {
      v18 = 255;
      goto LABEL_30;
    }
    v17 = this->m_desktopManager.ptr_->ViewVisibilityUpdatedInternal(this->m_desktopManager.ptr_, view);
    v10 = v17;
    if ( v17 < 0 )
    {
      v18 = 256;
      goto LABEL_30;
    }
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
LABEL_6:
    v10 = 0;
    goto LABEL_7;
  }
  v18 = 253;
LABEL_30:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v18,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
    v17);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
LABEL_7:
  if ( viewAppId._pszStringData )
  {
    CoTaskMemFree(viewAppId._pszStringData);
    viewAppId._pszStringData = 0LL;
  }
  viewAppId._cchStringData = 0LL;
  viewAppId._cchStringDataCapacity = 0LL;
  return v10;
}
