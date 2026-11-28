/*
 * XREFs of ?_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z @ 0x1803CB6AC
 * Callers:
 *     ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x1803C6F40 (-Connect@CPlayToCharmSession@@UEAAJPEBG@Z.c)
 *     ?Disconnect@CPlayToCharmSession@@UEAAJXZ @ 0x1803C70B0 (-Disconnect@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?WriteSqmAction@CPlayToCharmSession@@UEAAJW4DEVICES_CHARM_ACTION@@@Z @ 0x1803C9C70 (-WriteSqmAction@CPlayToCharmSession@@UEAAJW4DEVICES_CHARM_ACTION@@@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x1803CB408 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801C8838 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801C8838.c)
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
  bool v10; // zf
  char v11; // al
  IDeviceElementSource *ptr; // rcx
  unsigned int celem; // ebx
  const unsigned __int16 *v14; // rdx
  __int64 v15; // r9
  DeviceDisplayItem *pDeviceDisplayItem; // [rsp+90h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection csLock; // [rsp+A8h] [rbp+20h] BYREF

  p_spszDeviceID = &this->_spszDeviceID;
  pszStringData = this->_spszDeviceID._pszStringData;
  v8 = 0;
  szzCategory = 0LL;
  if ( !pszStringData || (v10 = *pszStringData == 0, v11 = 1, v10) )
    v11 = 0;
  if ( v11 )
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
  v14 = pszStatus;
  if ( szzCategory )
    v14 = szzCategory;
  v15 = this->_dwPlaytoCaps >> 3;
  LOBYTE(v15) = (this->_dwPlaytoCaps & 8) != 0;
  return ((__int64 (__fastcall *)(IDevicesCharmSqmWriter *, _QWORD, _QWORD, __int64, unsigned int, bool, char, bool, _BYTE, bool, const unsigned __int16 *))this->_spSqmWriter.ptr_->WriteDatapointForPlay)(
           this->_spSqmWriter.ptr_,
           action,
           celem,
           v15,
           this->_dwPlaytoCaps & 7,
           this->_fAppInvoked,
           v8,
           this->_fPlayingLocal,
           0,
           fConnectionSucceeded,
           v14);
}
