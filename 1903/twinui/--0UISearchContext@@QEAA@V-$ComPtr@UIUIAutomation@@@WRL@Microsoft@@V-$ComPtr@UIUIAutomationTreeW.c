/*
 * XREFs of ??0UISearchContext@@QEAA@V?$ComPtr@UIUIAutomation@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomationTreeWalker@@@23@@Z @ 0x18023C9C0
 * Callers:
 *     ?CreateUISearchContext@@YA?AV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@std@@XZ @ 0x18023CBBC (-CreateUISearchContext@@YA-AV-$unique_ptr@$$CBVIUISearchContext@@U-$default_delete@$$CBVIUISearc.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateMinimalCacheRequest@UISearchContext@@CA?AV?$ComPtr@UIUIAutomationCacheRequest@@@WRL@Microsoft@@AEBV?$ComPtr@UIUIAutomation@@@34@@Z @ 0x18023D214 (-_CreateMinimalCacheRequest@UISearchContext@@CA-AV-$ComPtr@UIUIAutomationCacheRequest@@@WRL@Micr.c)
 *     ?CreateCacheRequest@UIElementSnapshot@@SA?AV?$ComPtr@UIUIAutomationCacheRequest@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomation@@@34@@Z @ 0x1802468EC (-CreateCacheRequest@UIElementSnapshot@@SA-AV-$ComPtr@UIUIAutomationCacheRequest@@@WRL@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall UISearchContext::UISearchContext(
        UISearchContext *this,
        Microsoft::WRL::ComPtr<IUIAutomation> automation,
        Microsoft::WRL::ComPtr<IUIAutomationTreeWalker> treeWalker)
{
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *p_m_automation; // rcx
  IUIAutomationTreeWalker_vtbl *v7; // rcx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v8; // [rsp+78h] [rbp+20h] BYREF

  this->__vftable = (UISearchContext_vtbl *)UISearchContext::`vftable';
  p_m_automation = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->m_automation;
  p_m_automation->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)automation.ptr_->__vftable;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(p_m_automation);
  v7 = treeWalker.ptr_->__vftable;
  this->m_treeWalker.ptr_ = (IUIAutomationTreeWalker *)treeWalker.ptr_->__vftable;
  if ( v7 )
    (*((void (__fastcall **)(IUIAutomationTreeWalker_vtbl *))v7->QueryInterface + 1))(v7);
  v8.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)&this->m_fullCacheRequest;
  v8.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)automation.ptr_->__vftable;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v8);
  UIElementSnapshot::CreateCacheRequest(&this->m_fullCacheRequest, (Microsoft::WRL::ComPtr<IUIAutomation>)&v8);
  UISearchContext::_CreateMinimalCacheRequest(
    &this->m_minimalCacheRequest,
    (const Microsoft::WRL::ComPtr<IUIAutomation> *)automation.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)automation.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)treeWalker.ptr_);
}
