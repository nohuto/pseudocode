/*
 * XREFs of ??1ComponentUIPlugin@@UEAA@XZ @ 0x1801A0760
 * Callers:
 *     ??_EComponentUIPlugin@@UEAAPEAXI@Z @ 0x1801A0D64 (--_EComponentUIPlugin@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18005F234 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180112710 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1801A463C (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 *     ?clear@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAXXZ @ 0x1801A46A8 (-clear@-$list@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocator@V-$shared_ptr@VCCrashDetector@@@.c)
 */

// Hidden C++ exception states: #wind=17
void __fastcall ComponentUIPlugin::~ComponentUIPlugin(ComponentUIPlugin *this)
{
  std::list<std::shared_ptr<CCrashDetector>> *p_zombiedCrashDetectorList; // rbx
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > > *Myfirst; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *ptr; // rcx

  p_zombiedCrashDetectorList = &this->_zombiedCrashDetectorList;
  std::list<std::shared_ptr<CCrashDetector>>::clear(&this->_zombiedCrashDetectorList);
  operator delete(p_zombiedCrashDetectorList->_Myhead);
  Myfirst = this->_pidViewlessHostToCrashDetectorMap._Vec._Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    this->_pidViewlessHostToCrashDetectorMap._Vec._Myfirst = 0LL;
    this->_pidViewlessHostToCrashDetectorMap._Vec._Mylast = 0LL;
    this->_pidViewlessHostToCrashDetectorMap._Vec._Myend = 0LL;
  }
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear((std::list<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >> *)&this->_pidViewlessHostToCrashDetectorMap);
  operator delete(this->_pidViewlessHostToCrashDetectorMap._List._Myhead);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_componentRelationshipStore);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&this->_recoveredViews);
  ptr = this->_viewDispatcher.ptr_;
  if ( ptr )
  {
    this->_viewDispatcher.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_shellServiceProvider);
  DeleteCriticalSection(&this->_cs.cs_);
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->marshaller_);
  CImmersiveShellComponent::~CImmersiveShellComponent(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
