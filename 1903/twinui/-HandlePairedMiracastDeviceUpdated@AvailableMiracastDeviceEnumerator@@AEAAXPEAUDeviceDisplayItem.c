/*
 * XREFs of ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1803A1194
 * Callers:
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x1803A14D0 (-OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourc.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 *     WPP_SF_Sd @ 0x1802A8494 (WPP_SF_Sd.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180391BD4 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z @ 0x1803A0BB4 (-FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceUpdated(
        AvailableMiracastDeviceEnumerator *this,
        DeviceDisplayItem *pDisplayItem)
{
  int _a2; // eax
  unsigned __int64 v5; // rbx
  PVOID *v6; // rcx
  AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *parray; // rdi
  unsigned __int64 v8; // rbx
  DeviceDisplayItem *ptr; // rax
  IMiracastDeviceChallenge *v10; // rdx
  char v11; // bp
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csLock, &lock);
  _a2 = AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(this, pDisplayItem->szID);
  v5 = _a2;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Du,
      WPP_8ae32d8f17933a30fb33252ced6b24fd_Traceguids,
      (const _GUID *)pDisplayItem->szID,
      _a2);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( (_DWORD)v5 != -1 )
  {
    parray = this->_enumeratedMiracastDevices._parray;
    v8 = v5;
    ptr = parray[v8].spDisplayItem.ptr_;
    if ( ptr != pDisplayItem )
    {
      if ( pDisplayItem )
      {
        _InterlockedIncrement((volatile signed __int32 *)&pDisplayItem->_cRef);
        ptr = parray[v8].spDisplayItem.ptr_;
      }
      parray[v8].spDisplayItem.ptr_ = pDisplayItem;
      if ( ptr )
        DeviceDisplayItem::Release(ptr);
      v6 = (PVOID *)WPP_GLOBAL_Control;
    }
    v10 = parray[v8].spDeviceChallenge.ptr_;
    v11 = 0;
    if ( v10 )
    {
      if ( v10->GetChallengeState(parray[v8].spDeviceChallenge.ptr_) != MDCS_CHALLENGED_OUT_OF_RANGE
        && parray[v8].spDeviceChallenge.ptr_->GetChallengeState(parray[v8].spDeviceChallenge.ptr_) != MDCS_CHALLENGED_IN_RANGE )
      {
LABEL_26:
        v6 = (PVOID *)WPP_GLOBAL_Control;
        goto LABEL_27;
      }
      v6 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Eu, WPP_8ae32d8f17933a30fb33252ced6b24fd_Traceguids);
        v6 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( parray[v8].fIsDeviceNotifiedAsAvailable )
      {
LABEL_28:
        if ( !v11 )
        {
          if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 108) & 1) != 0 && *((_BYTE *)v6 + 105) >= 4u )
            WPP_SF_((unsigned __int64)v6[12], 0x20u, WPP_8ae32d8f17933a30fb33252ced6b24fd_Traceguids);
          this->_spListener.ptr_->OnAvailableMiracastDeviceUpdated(
            this->_spListener.ptr_,
            parray[v8].spDisplayItem.ptr_);
        }
        goto LABEL_34;
      }
      if ( pDisplayItem->state == DDIS_Connected )
      {
        if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 108) & 1) != 0 && *((_BYTE *)v6 + 105) >= 4u )
          WPP_SF_((unsigned __int64)v6[12], 0x1Fu, WPP_8ae32d8f17933a30fb33252ced6b24fd_Traceguids);
        this->_spListener.ptr_->OnAvailableMiracastDeviceAdded(this->_spListener.ptr_, parray[v8].spDisplayItem.ptr_);
        v11 = 1;
        this->_enumeratedMiracastDevices._parray[v8].fIsDeviceNotifiedAsAvailable = 1;
        goto LABEL_26;
      }
    }
LABEL_27:
    if ( !parray[v8].fIsDeviceNotifiedAsAvailable )
      goto LABEL_34;
    goto LABEL_28;
  }
LABEL_34:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
}
