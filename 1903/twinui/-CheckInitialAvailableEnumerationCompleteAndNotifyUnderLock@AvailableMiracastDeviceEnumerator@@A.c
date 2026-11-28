/*
 * XREFs of ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x1803A0AAC
 * Callers:
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z @ 0x1803A0EA4 (-HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4Mirac.c)
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x1803A1010 (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z.c)
 *     ?HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x1803A139C (-HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock(
        AvailableMiracastDeviceEnumerator *this)
{
  unsigned __int64 v2; // rbp
  bool v3; // di
  __int64 v4; // rsi
  AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *parray; // rax
  IMiracastDeviceChallenge *ptr; // rcx
  IMiracastDeviceChallenge *v7; // rcx

  if ( this->_fInitialPairedDeviceEnumerationComplete
    && !this->_fInitialAvailableDeviceEnumerationCompleteNotificationSent )
  {
    v2 = 0LL;
    v3 = 1;
    if ( this->_enumeratedMiracastDevices._celem )
    {
      v4 = 0LL;
      while ( 1 )
      {
        parray = this->_enumeratedMiracastDevices._parray;
        if ( parray[v4].fInitiallyEnumeratedDevice )
        {
          ptr = parray[v4].spDeviceChallenge.ptr_;
          if ( ptr )
          {
            if ( ptr->GetChallengeState(ptr) == MDCS_UNCHALLENGED )
              break;
            v7 = this->_enumeratedMiracastDevices._parray[v4].spDeviceChallenge.ptr_;
            if ( v7->GetChallengeState(v7) == MDCS_CHALLENGE_PENDING )
              break;
          }
        }
        ++v2;
        ++v4;
        if ( v2 >= this->_enumeratedMiracastDevices._celem )
          goto LABEL_10;
      }
      v3 = 0;
    }
    else
    {
LABEL_10:
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x26u, WPP_8ae32d8f17933a30fb33252ced6b24fd_Traceguids);
      }
      this->_spListener.ptr_->OnAvailableMiracastDeviceInitialEnumerationComplete(this->_spListener.ptr_);
    }
    this->_fInitialAvailableDeviceEnumerationCompleteNotificationSent = v3;
  }
}
