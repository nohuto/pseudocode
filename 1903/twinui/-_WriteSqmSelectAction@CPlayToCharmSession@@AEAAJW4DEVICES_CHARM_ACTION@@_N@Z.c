/*
 * XREFs of ?_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z @ 0x18039DF70
 * Callers:
 *     ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x1803996E0 (-Connect@CPlayToCharmSession@@UEAAJPEBG@Z.c)
 *     ?Disconnect@CPlayToCharmSession@@UEAAJXZ @ 0x180399860 (-Disconnect@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?WriteSqmAction@CPlayToCharmSession@@UEAAJW4DEVICES_CHARM_ACTION@@@Z @ 0x18039C420 (-WriteSqmAction@CPlayToCharmSession@@UEAAJW4DEVICES_CHARM_ACTION@@@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18039DCCC (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801ABA10 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

__int64 __fastcall CPlayToCharmSession::_WriteSqmSelectAction(
        CPlayToCharmSession *this,
        unsigned int action,
        bool fConnectionSucceeded)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszDeviceID; // rbx
  wchar_t *pszStringData; // rax
  char v8; // bp
  wchar_t *szzCategory; // rsi
  IDeviceElementSource *ptr; // rcx
  unsigned int celem; // ebx
  const unsigned __int16 *v12; // rdx
  __int64 v13; // r9
  DeviceDisplayItem *pDeviceDisplayItem; // [rsp+90h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection csLock; // [rsp+A8h] [rbp+20h] BYREF

  p_spszDeviceID = &this->_spszDeviceID;
  pszStringData = this->_spszDeviceID._pszStringData;
  v8 = 0;
  szzCategory = 0LL;
  if ( pszStringData && *pszStringData )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           &this->_spszDeviceID,
           (const wchar_t *)L"Local",
           0xFFFFFFFFFFFFFFFFuLL) == 2 )
    {
      v8 = 1;
      szzCategory = (wchar_t *)L"Local";
    }
    else
    {
      ptr = this->_spDeviceElementSource.ptr_;
      v8 = 0;
      if ( ptr && ptr->FindItemById(ptr, p_spszDeviceID->_pszStringData, &pDeviceDisplayItem) >= 0 )
        szzCategory = pDeviceDisplayItem->szzCategory;
    }
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csList, &csLock);
  celem = this->_deviceList._celem;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&csLock);
  v12 = pszStatus;
  if ( szzCategory )
    v12 = szzCategory;
  v13 = this->_dwPlaytoCaps >> 3;
  LOBYTE(v13) = (this->_dwPlaytoCaps & 8) != 0;
  return ((__int64 (__fastcall *)(IDevicesCharmSqmWriter *, _QWORD, _QWORD, __int64, unsigned int, bool, char, bool, _BYTE, bool, const unsigned __int16 *))this->_spSqmWriter.ptr_->WriteDatapointForPlay)(
           this->_spSqmWriter.ptr_,
           action,
           celem,
           v13,
           this->_dwPlaytoCaps & 7,
           this->_fAppInvoked,
           v8,
           this->_fPlayingLocal,
           0,
           fConnectionSucceeded,
           v12);
}
