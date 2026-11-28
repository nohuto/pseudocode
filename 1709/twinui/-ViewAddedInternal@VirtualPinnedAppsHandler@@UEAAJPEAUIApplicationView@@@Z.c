/*
 * XREFs of ?ViewAddedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x18006A810
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800357A0 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z @ 0x18006A500 (-IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualPinnedAppsHandler::ViewAddedInternal(VirtualPinnedAppsHandler *this, IApplicationView *view)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  _BOOL8 v7; // r8
  unsigned int v8; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > viewAppId; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]

  viewAppId._pszStringData = 0LL;
  viewAppId._cchStringData = -1LL;
  viewAppId._cchStringDataCapacity = -1LL;
  v4 = view->GetAppUserModelId(view, (wchar_t **)&viewAppId);
  v5 = v4;
  if ( v4 == -2147023728 )
    goto LABEL_2;
  if ( v4 >= 0 )
  {
    if ( VirtualPinnedAppsHandler::IsAppIdPinnedInternal(this, viewAppId._pszStringData) )
    {
      LOBYTE(v7) = 1;
      v4 = this->m_visibilityPolicy.ptr_->PinViewToAllDesktops(this->m_visibilityPolicy.ptr_, view, v7);
      v5 = v4;
      if ( v4 < 0 )
      {
        v8 = 230;
        goto LABEL_14;
      }
      v4 = this->m_desktopManager.ptr_->ViewVisibilityUpdatedInternal(this->m_desktopManager.ptr_, view);
      v5 = v4;
      if ( v4 < 0 )
      {
        v8 = 231;
        goto LABEL_14;
      }
    }
LABEL_2:
    v5 = 0;
    goto LABEL_3;
  }
  v8 = 226;
LABEL_14:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
    v4);
LABEL_3:
  if ( viewAppId._pszStringData )
  {
    CoTaskMemFree(viewAppId._pszStringData);
    viewAppId._pszStringData = 0LL;
  }
  viewAppId._cchStringData = 0LL;
  viewAppId._cchStringDataCapacity = 0LL;
  return v5;
}
