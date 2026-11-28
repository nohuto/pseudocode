/*
 * XREFs of ?StartChallenge@MiracastDeviceChallenge@@UEAAJXZ @ 0x180381C30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000EF08 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180044C78 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_S @ 0x18015E36C (WPP_SF_S.c)
 */

__int64 __fastcall MiracastDeviceChallenge::StartChallenge(MiracastDeviceChallenge *this)
{
  signed int DeviceInterfaceChallengeContext; // edi
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)this + 2, &v4);
  DeviceInterfaceChallengeContext = *((_DWORD *)this + 30) != 0 ? 0x8000000E : 0;
  if ( !*((_DWORD *)this + 30) )
  {
    DeviceInterfaceChallengeContext = DafCreateDeviceInterfaceChallengeContext(
                                        *((_QWORD *)this + 6),
                                        (char *)this + 128);
    if ( DeviceInterfaceChallengeContext >= 0 )
    {
      DeviceInterfaceChallengeContext = DafChallengeDevicePresence(
                                          *((_QWORD *)this + 16),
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
            (__int64)&WPP_64d867988fee330a9febf9d2eb2dbd3a_Traceguids,
            *((const wchar_t **)this + 6));
        }
        *((_DWORD *)this + 30) = 1;
      }
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return (unsigned int)DeviceInterfaceChallengeContext;
}
