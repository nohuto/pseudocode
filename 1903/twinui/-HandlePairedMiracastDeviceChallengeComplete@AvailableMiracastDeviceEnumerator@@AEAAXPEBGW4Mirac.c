/*
 * XREFs of ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z @ 0x1803A0EA4
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1803A0C4C (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 *     ?OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UEAAXPEAUIMiracastDeviceChallenge@@@Z @ 0x1803A1410 (-OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UEAAXPEAUIMiracastDeviceChallenge@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 *     ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x1803A0AAC (-CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@A.c)
 *     ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z @ 0x1803A0BB4 (-FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z.c)
 *     WPP_SF_SdD @ 0x1803A1CA8 (WPP_SF_SdD_ea_1803A1CA8.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceChallengeComplete(
        AvailableMiracastDeviceEnumerator *this,
        const wchar_t *pszInterfaceID,
        unsigned int challengeState)
{
  int Logger; // eax
  unsigned __int16 v7; // dx
  const _GUID *v8; // r8
  __int64 v9; // rbp
  PVOID *v10; // rcx
  AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *parray; // rdx
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csLock, &lock);
  Logger = AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(this, pszInterfaceID);
  v9 = Logger;
  if ( Logger != -1 )
  {
    v10 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_SdD(*((_QWORD *)WPP_GLOBAL_Control + 12), v7, v8, pszInterfaceID, Logger, challengeState);
      v10 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( challengeState == 2 )
    {
      if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 1) != 0 && *((_BYTE *)v10 + 105) >= 4u )
      {
        WPP_SF_((unsigned __int64)v10[12], 0x23u, WPP_8ae32d8f17933a30fb33252ced6b24fd_Traceguids);
        v10 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( this->_enumeratedMiracastDevices._parray[v9].spDisplayItem.ptr_ )
      {
        parray = this->_enumeratedMiracastDevices._parray;
        if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 1) != 0 && *((_BYTE *)v10 + 105) >= 4u )
        {
          WPP_SF_((unsigned __int64)v10[12], 0x24u, WPP_8ae32d8f17933a30fb33252ced6b24fd_Traceguids);
          parray = this->_enumeratedMiracastDevices._parray;
        }
        this->_spListener.ptr_->OnAvailableMiracastDeviceAdded(this->_spListener.ptr_, parray[v9].spDisplayItem.ptr_);
        this->_enumeratedMiracastDevices._parray[v9].fIsDeviceNotifiedAsAvailable = 1;
      }
    }
    else if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 1) != 0 && *((_BYTE *)v10 + 105) >= 4u )
    {
      WPP_SF_((unsigned __int64)v10[12], 0x25u, WPP_8ae32d8f17933a30fb33252ced6b24fd_Traceguids);
    }
  }
  AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock(this);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
}
