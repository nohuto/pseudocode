/*
 * XREFs of ??1CDeviceSettingsProvider@@UEAA@XZ @ 0x18037686C
 * Callers:
 *     ??_GCDeviceSettingsProvider@@UEAAPEAXI@Z @ 0x180376920 (--_GCDeviceSettingsProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180049624 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDeviceSettingsProvider::~CDeviceSettingsProvider(CDeviceSettingsProvider *this)
{
  _DeviceAccessConsentInfo *pDeviceAndConsentList; // rdx
  unsigned __int64 i; // rsi
  HSTRING__ *hstring; // rcx

  pDeviceAndConsentList = this->_pDeviceAndConsentList;
  this->__vftable = (CDeviceSettingsProvider_vtbl *)CDeviceSettingsProvider::`vftable';
  if ( pDeviceAndConsentList )
    this->_pPolicyManager.ptr_->FreeConsentList(this->_pPolicyManager.ptr_, pDeviceAndConsentList, this->_cDeviceList);
  for ( i = 0LL; i < this->_spCapabilities._celem; ++i )
    CoTaskMemFree(this->_spCapabilities._parray[i]);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&this->_spCapabilities);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&this->_spCapabilities);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_pPolicyManager);
  hstring = this->_strPackageSid._hstring;
  if ( hstring )
    WindowsDeleteString(hstring);
  this->refcount_ = -1073741823;
}
