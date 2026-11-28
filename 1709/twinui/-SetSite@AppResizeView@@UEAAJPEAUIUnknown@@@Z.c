/*
 * XREFs of ?SetSite@AppResizeView@@UEAAJPEAUIUnknown@@@Z @ 0x180432C10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppResizeView::SetSite(AppResizeView *this, CPenWorkspaceExperienceManager *site)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_spunkSite; // rsi
  char v5; // bp
  IDropFeedback *ptr; // rcx
  Microsoft::WRL::ComPtr<IApplicationViewCollection> appViewCollection; // [rsp+40h] [rbp+8h] BYREF

  p_spunkSite = &this->_spunkSite;
  if ( this->_spunkSite.ptr_ || !site )
  {
    v5 = 0;
    if ( p_spunkSite->ptr_ && !site )
    {
      ptr = this->m_dropFeedback.ptr_;
      if ( ptr )
      {
        IUnknown_SetSite(ptr, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_dropFeedback);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_hideTimer);
      appViewCollection.ptr_ = 0LL;
      if ( this->m_appViewCollectionCookie )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appViewCollection);
        if ( IUnknown_QueryService(
               p_spunkSite->ptr_,
               &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
               &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
               (void **)&appViewCollection.ptr_) >= 0 )
        {
          appViewCollection.ptr_->UnregisterForApplicationViewChanges(
            appViewCollection.ptr_,
            this->m_appViewCollectionCookie);
          this->m_appViewCollectionCookie = 0;
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appViewCollection);
    }
  }
  else
  {
    v5 = 1;
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(p_spunkSite, site);
  if ( v5 )
  {
    appViewCollection.ptr_ = 0LL;
    if ( !this->m_appViewCollectionCookie )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appViewCollection);
      if ( IUnknown_QueryService(
             p_spunkSite->ptr_,
             &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
             &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
             (void **)&appViewCollection.ptr_) >= 0 )
        appViewCollection.ptr_->RegisterForApplicationViewChanges(
          appViewCollection.ptr_,
          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewChangeListener>,
          &this->m_appViewCollectionCookie);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appViewCollection);
  }
  return 0LL;
}
