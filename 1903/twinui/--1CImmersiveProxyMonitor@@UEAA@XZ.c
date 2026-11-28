/*
 * XREFs of ??1CImmersiveProxyMonitor@@UEAA@XZ @ 0x1802D78BC
 * Callers:
 *     ??_ECImmersiveMonitor@@UEAAPEAXI@Z @ 0x1802D7E34 (--_ECImmersiveMonitor@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180049624 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18005F234 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall CImmersiveProxyMonitor::~CImmersiveProxyMonitor(CImmersiveProxyMonitor *this)
{
  unsigned int *parray; // rcx
  Microsoft::WRL::ComPtr<IGITCookieObject> *v3; // rcx
  unsigned __int64 v4; // rsi
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rdi
  AgileProfferServiceImpl::ServiceItem *Mylast; // rbp
  IAgileReference *m_ptr; // rcx

  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&this->_rgwpConnectedSyncObjects);
  parray = this->_rgdwConnectedObjectsCookies._parray;
  if ( parray )
  {
    CoTaskMemFree(parray);
    this->_rgdwConnectedObjectsCookies._parray = 0LL;
  }
  this->_rgdwConnectedObjectsCookies._celem = 0LL;
  this->_rgdwConnectedObjectsCookies._celemCapacity = 0LL;
  v3 = this->_connectedObjects._rgspCallbacks._parray;
  if ( v3 )
  {
    v4 = 0LL;
    if ( this->_connectedObjects._rgspCallbacks._celem )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_connectedObjects._rgspCallbacks._parray[v4++]);
      while ( v4 < this->_connectedObjects._rgspCallbacks._celem );
      v3 = this->_connectedObjects._rgspCallbacks._parray;
    }
    CoTaskMemFree(v3);
    this->_connectedObjects._rgspCallbacks._parray = 0LL;
  }
  this->_connectedObjects._rgspCallbacks._celem = 0LL;
  this->_connectedObjects._rgspCallbacks._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_connectedObjects);
  this->refcount_ = -1073741823;
  Myfirst = this->m_services._Myfirst;
  if ( Myfirst )
  {
    Mylast = this->m_services._Mylast;
    if ( Myfirst != Mylast )
    {
      do
      {
        m_ptr = Myfirst->service.m_ptr;
        if ( m_ptr )
          m_ptr->Release(m_ptr);
        ++Myfirst;
      }
      while ( Myfirst != Mylast );
      Myfirst = this->m_services._Myfirst;
    }
    operator delete(Myfirst);
    this->m_services._Myfirst = 0LL;
    this->m_services._Mylast = 0LL;
    this->m_services._Myend = 0LL;
  }
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider> >);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->marshaller_);
}
