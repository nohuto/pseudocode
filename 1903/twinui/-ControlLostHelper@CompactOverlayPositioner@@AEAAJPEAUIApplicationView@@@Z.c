/*
 * XREFs of ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180026A98
 * Callers:
 *     ?ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180026A70 (-ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z @ 0x18019B430 (-ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::ControlLostHelper(CompactOverlayPositioner *this, IApplicationView *view)
{
  HRESULT v4; // ebx
  std::_List_node<ViewSizeConstraintsPair,void *> *Myhead; // r14
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *Next; // rdi
  std::_List_node<ViewHWNDPair,void *> *v7; // r14
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v8; // rdi
  unsigned int v10; // edx
  IImmersiveWindowManager *ptr; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v12; // rbx
  IImmersiveWindowManager *v13; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v14; // rbx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = ((__int64 (__fastcall *)(Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest> > *))this->EnsureSizePreferenceCleared)(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest> >);
  if ( v4 < 0 )
  {
    v10 = 1100;
  }
  else
  {
    Myhead = this->m_sizeConstraints._Myhead;
    Next = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)Myhead->_Next;
    while ( Next != (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)Myhead )
    {
      if ( SHIsSameObject(Next[2].ptr_, view) )
      {
        ptr = Next[1].ptr_;
        v12 = Next;
        Next = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)Next->ptr_;
        ptr->__vftable = (IImmersiveWindowManager_vtbl *)Next;
        Next[1].ptr_ = ptr;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12 + 2);
        operator delete(v12);
        --this->m_sizeConstraints._Mysize;
      }
      else
      {
        Next = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)Next->ptr_;
      }
    }
    v7 = this->m_compactOverlayWindows._Myhead;
    v8 = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v7->_Next;
    while ( v8 != (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v7 )
    {
      if ( SHIsSameObject(v8[2].ptr_, view) )
      {
        v13 = v8[1].ptr_;
        v14 = v8;
        v8 = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v8->ptr_;
        v13->__vftable = (IImmersiveWindowManager_vtbl *)v8;
        v8[1].ptr_ = v13;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14 + 2);
        operator delete(v14);
        --this->m_compactOverlayWindows._Mysize;
      }
      else
      {
        v8 = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v8->ptr_;
      }
    }
    v4 = this->m_compactOverlayManager.ptr_->UpdateCompactOverlayPresence(
           this->m_compactOverlayManager.ptr_,
           this->m_compactOverlayWindows._Mysize != 0);
    if ( v4 >= 0 )
      return 0LL;
    v10 = 1111;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v4);
  return (unsigned int)v4;
}
