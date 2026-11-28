/*
 * XREFs of ??1CImmersiveWindowMessageService@@UEAA@XZ @ 0x1803FD034
 * Callers:
 *     ??_GCImmersiveWindowMessageService@@UEAAPEAXI@Z @ 0x1803FD17C (--_GCImmersiveWindowMessageService@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180049624 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18005F234 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180112710 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=17
void __fastcall CImmersiveWindowMessageService::~CImmersiveWindowMessageService(CImmersiveWindowMessageService *this)
{
  CImmersiveWindowMessageService::PowerSettingRegistration *parray; // rcx
  CImmersiveWindowMessageService::WTSSessionNotifyRegistration *v3; // rcx
  CImmersiveWindowMessageService::HotkeyRegistration *v4; // rcx
  unsigned __int64 i; // rsi
  IImmersiveWindowMessageNotificationInternal *v6; // rcx

  parray = this->_rgPowerSetting._parray;
  if ( parray )
  {
    CoTaskMemFree(parray);
    this->_rgPowerSetting._parray = 0LL;
  }
  this->_rgPowerSetting._celem = 0LL;
  this->_rgPowerSetting._celemCapacity = 0LL;
  v3 = this->_rgWTSSessionNotify._parray;
  if ( v3 )
  {
    CoTaskMemFree(v3);
    this->_rgWTSSessionNotify._parray = 0LL;
  }
  this->_rgWTSSessionNotify._celem = 0LL;
  this->_rgWTSSessionNotify._celemCapacity = 0LL;
  v4 = this->_rgHotkeys._parray;
  if ( v4 )
  {
    CoTaskMemFree(v4);
    this->_rgHotkeys._parray = 0LL;
  }
  this->_rgHotkeys._celem = 0LL;
  this->_rgHotkeys._celemCapacity = 0LL;
  for ( i = 0LL; i < this->_eventSinks._spaSinks._celem; ++i )
  {
    v6 = this->_eventSinks._spaSinks._parray[i];
    if ( v6 )
      v6->Release(v6);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&this->_eventSinks);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&this->_eventSinks);
  DeleteCriticalSection(&this->_cs);
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->marshaller_);
  CImmersiveShellComponent::~CImmersiveShellComponent(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
