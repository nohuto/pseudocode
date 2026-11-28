/*
 * XREFs of ?StartChallenge@MiracastDeviceChallenge@@UEAAJXZ @ 0x1803A2950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_S @ 0x18017A1E0 (WPP_SF_S.c)
 */

__int64 __fastcall MiracastDeviceChallenge::StartChallenge(MiracastDeviceChallenge *this)
{
  int DeviceInterfaceChallengeContext; // edi
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csLock, &lock);
  if ( this->_challengeState )
  {
    DeviceInterfaceChallengeContext = -2147483634;
  }
  else
  {
    DeviceInterfaceChallengeContext = DafCreateDeviceInterfaceChallengeContext(
                                        this->_strDeviceInterfaceID._pszStringData,
                                        &this->_challengeHandle);
    if ( DeviceInterfaceChallengeContext >= 0 )
    {
      DeviceInterfaceChallengeContext = DafChallengeDevicePresence(
                                          this->_challengeHandle,
                                          MiracastDeviceChallenge::DafChallengeCallback,
                                          this);
      if ( DeviceInterfaceChallengeContext >= 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0xBu,
            WPP_64d867988fee330a9febf9d2eb2dbd3a_Traceguids,
            (const _GUID *)this->_strDeviceInterfaceID._pszStringData);
        }
        this->_challengeState = MDCS_CHALLENGE_PENDING;
      }
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return (unsigned int)DeviceInterfaceChallengeContext;
}
