/*
 * XREFs of ??0CFileSavePickerUIBase@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180312A0C
 * Callers:
 *     ??0CFileSavePickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180312958 (--0CFileSavePickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??0CFileSavePickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180312AC4 (--0CFileSavePickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall CFileSavePickerUIBase::CFileSavePickerUIBase(
        CFileSavePickerUIBase *this,
        Microsoft::WRL::WeakRef wpView)
{
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *p_wpView; // rcx

  this->Microsoft::WRL::Implements<Windows::Storage::Pickers::Provider::IFileSavePickerUI,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Storage::Pickers::Provider::IFileSavePickerUI,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IFileSavePickerEventSink>::IFileSavePickerEventSink::IInspectable::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink> >_vtbl *)Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>::`vftable';
  this->Microsoft::WRL::Implements<Windows::Storage::Pickers::Provider::IFileSavePickerUI,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Storage::Pickers::Provider::IFileSavePickerUI,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink> >::Windows::Storage::Pickers::Provider::IFileSavePickerUI::IInspectable::IUnknown::__vftable = (CFileSavePickerUIBase_vtbl *)CFileSavePickerUIBase::`vftable'{for `Windows::Storage::Pickers::Provider::IFileSavePickerUI'};
  this->Microsoft::WRL::Implements<Windows::Storage::Pickers::Provider::IFileSavePickerUI,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Storage::Pickers::Provider::IFileSavePickerUI,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IFileSavePickerEventSink>::IFileSavePickerEventSink::IInspectable::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink> >_vtbl *)CFileSavePickerUIBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink>>'};
  this->_fSinkRegistered = 0;
  p_wpView = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_wpView;
  p_wpView->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)wpView.ptr_->__vftable;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(p_wpView);
  this->_evtFileNameChanged.targets_.ptr_ = 0LL;
  InitializeSRWLock(&this->_evtFileNameChanged.targetsPointerLock_.SRWLock_);
  InitializeSRWLock(&this->_evtFileNameChanged.addRemoveLock_.SRWLock_);
  this->_evtTargetFileRequested.targets_.ptr_ = 0LL;
  InitializeSRWLock(&this->_evtTargetFileRequested.targetsPointerLock_.SRWLock_);
  InitializeSRWLock(&this->_evtTargetFileRequested.addRemoveLock_.SRWLock_);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)wpView.ptr_);
}
