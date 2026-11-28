/*
 * XREFs of ??1ApplicationViewFilteredCollection@@UEAA@XZ @ 0x1803C17A4
 * Callers:
 *     ??_EApplicationViewFilteredCollection@@UEAAPEAXI@Z @ 0x1803C1A60 (--_EApplicationViewFilteredCollection@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@?$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@VApplicationViewCollectionRegistration@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1803C2454 (-Unregister@-$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicati.c)
 */

void __fastcall ApplicationViewFilteredCollection::~ApplicationViewFilteredCollection(
        ApplicationViewFilteredCollection *this)
{
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *p_m_changeListeners; // rbx
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rcx
  IImmersiveWindowManager *v4; // rsi
  Microsoft::WRL::ComPtr<IApplicationView> *v5; // rcx
  unsigned __int64 v6; // rbx

  p_m_changeListeners = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_changeListeners;
  parray = this->m_changeListeners._rgspCallbacks._parray;
  if ( parray )
  {
    v4 = 0LL;
    if ( p_m_changeListeners[3].ptr_ )
    {
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&p_m_changeListeners[2].ptr_[(_QWORD)v4]);
        v4 = (IImmersiveWindowManager *)((char *)v4 + 1);
      }
      while ( v4 < p_m_changeListeners[3].ptr_ );
      parray = (Microsoft::WRL::ComPtr<IGITCookieObject> *)p_m_changeListeners[2].ptr_;
    }
    CoTaskMemFree(parray);
    p_m_changeListeners[2].ptr_ = 0LL;
  }
  p_m_changeListeners[3].ptr_ = 0LL;
  p_m_changeListeners[5].ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_m_changeListeners);
  EventRegistrationHelpers::EventListener<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener,ApplicationViewCollectionRegistration>::Unregister(&this->m_applicationViewChangeListener);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_applicationViewChangeListener._spRegistration);
  v5 = this->m_filteredViews._parray;
  if ( v5 )
  {
    v6 = 0LL;
    if ( this->m_filteredViews._celem )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_filteredViews._parray[v6++]);
      while ( v6 < this->m_filteredViews._celem );
      v5 = this->m_filteredViews._parray;
    }
    CoTaskMemFree(v5);
    this->m_filteredViews._parray = 0LL;
  }
  this->m_filteredViews._celem = 0LL;
  this->m_filteredViews._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
}
