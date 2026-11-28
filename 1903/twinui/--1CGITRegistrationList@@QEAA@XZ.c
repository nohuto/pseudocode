/*
 * XREFs of ??1CGITRegistrationList@@QEAA@XZ @ 0x180129FA0
 * Callers:
 *     _CRudeWindowManager::CRudeWindowManager_::_1_::dtor$1 @ 0x1800D8EF5 (_CRudeWindowManager--CRudeWindowManager_--_1_--dtor$1.c)
 *     _CBamThrottleSettings::CBamThrottleSettings_::_1_::dtor$5 @ 0x1800D979C (_CBamThrottleSettings--CBamThrottleSettings_--_1_--dtor$5.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$12 @ 0x1800DC510 (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$12.c)
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$6 @ 0x1800DDEA1 (_CImmersiveMonitorManager--CImmersiveMonitorManager_--_1_--dtor$6.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CGITRegistrationList::~CGITRegistrationList(CGITRegistrationList *this)
{
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rcx
  unsigned __int64 v3; // rdi

  parray = this->_rgspCallbacks._parray;
  if ( parray )
  {
    v3 = 0LL;
    if ( this->_rgspCallbacks._celem )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_rgspCallbacks._parray[v3++]);
      while ( v3 < this->_rgspCallbacks._celem );
      parray = this->_rgspCallbacks._parray;
    }
    CoTaskMemFree(parray);
    this->_rgspCallbacks._parray = 0LL;
  }
  this->_rgspCallbacks._celem = 0LL;
  this->_rgspCallbacks._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)this);
}
