/*
 * XREFs of ?_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtualDesktop@@@Z @ 0x180446A28
 * Callers:
 *     ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z @ 0x180021350 (-ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVirtualDesktopForegroundPolicy::_FindDesktopForView(
        CVirtualDesktopForegroundPolicy *this,
        IApplicationView *pView,
        IVirtualDesktop **ppDesktop)
{
  IVirtualDesktopCollection *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  unsigned int v10; // edi
  IObjectArray *v11; // rbx
  HRESULT v12; // eax
  void *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int uCount; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> spDesktop; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spDesktops; // [rsp+88h] [rbp+48h] BYREF

  *ppDesktop = 0LL;
  spDesktops.ptr_ = 0LL;
  ptr = this->_spDesktopCollection.ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spDesktops);
  v7 = ptr->GetAsArray(ptr, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)&spDesktops.ptr_);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 176;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      v7);
    goto LABEL_15;
  }
  v7 = spDesktops.ptr_->GetCount(spDesktops.ptr_, &uCount);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 179;
    goto LABEL_5;
  }
  v10 = 0;
  if ( uCount )
  {
    while ( 1 )
    {
      spDesktop.ptr_ = 0LL;
      v11 = spDesktops.ptr_;
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spDesktop);
      v12 = v11->GetAt(v11, v10, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4, (void **)&spDesktop.ptr_);
      v8 = v12;
      if ( v12 < 0 )
        break;
      if ( this->_spVisibilityPolicy.ptr_->IsVisible(this->_spVisibilityPolicy.ptr_, pView, spDesktop.ptr_) )
      {
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spDesktop);
        *ppDesktop = spDesktop.ptr_;
        v8 = 0;
        goto LABEL_13;
      }
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spDesktop);
      if ( ++v10 >= uCount )
        goto LABEL_14;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xB7u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      v12);
LABEL_13:
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spDesktop);
  }
  else
  {
LABEL_14:
    v8 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xBAu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      -2147023728);
  }
LABEL_15:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spDesktops);
  return v8;
}
