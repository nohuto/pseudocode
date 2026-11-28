/*
 * XREFs of ??1ShadingEngine@@UEAA@XZ @ 0x18023A240
 * Callers:
 *     ??_EShadingEngine@@UEAAPEAXI@Z @ 0x18023A370 (--_EShadingEngine@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1mutex@std@@QEAA@XZ @ 0x180235EF0 (--1mutex@std@@QEAA@XZ.c)
 *     ?_UnregisterClass@ShadingEngine@@CAXG@Z @ 0x18023AEBC (-_UnregisterClass@ShadingEngine@@CAXG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1?UnhookWinEvent@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWINEVENTHOOK__@@@Z @ 0x18023AF54 (-reset@-$unique_storage@U-$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1-UnhookWinEvent@@Y.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x18023AFC0 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ShadingEngine::~ShadingEngine(ShadingEngine *this)
{
  __int64 v2; // rdi
  ID2D1SolidColorBrush *ptr; // rcx
  ID2D1Factory *v4; // rcx
  HWND__ *m_ptr; // rcx
  HWINEVENTHOOK__ *v6; // rcx
  unsigned __int16 v7; // cx
  void *retaddr; // [rsp+48h] [rbp+0h]

  this->__vftable = (ShadingEngine_vtbl *)ShadingEngine::`vftable';
  v2 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( this != *(ShadingEngine **)(v2 + 16) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x6Eu,
      "shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp");
    JUMPOUT(0x18023A363LL);
  }
  wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::reset(
    &this->m_windowEventHook,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
    &this->m_hoverWHnd,
    0LL);
  *(_QWORD *)(v2 + 16) = 0LL;
  std::mutex::~mutex(&this->m_hoverRectangleLock);
  ptr = this->m_lightShadingBrush.ptr_;
  if ( ptr )
  {
    this->m_lightShadingBrush.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_target);
  v4 = this->m_factory.ptr_;
  if ( v4 )
  {
    this->m_factory.ptr_ = 0LL;
    v4->Release(v4);
  }
  m_ptr = this->m_hoverWHnd.m_ptr;
  if ( m_ptr )
    DestroyWindow(m_ptr);
  v6 = this->m_windowEventHook.m_ptr;
  if ( v6 )
    UnhookWinEvent(v6);
  v7 = this->m_classRegistration.m_ptr;
  if ( v7 )
    ShadingEngine::_UnregisterClass(v7);
}
