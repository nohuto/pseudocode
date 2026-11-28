/*
 * XREFs of ?DisconnectUI@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180368200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180016B3C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C0090 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     WPP_SF_ @ 0x180150F1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x180150F48 (WPP_SF_d.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::DisconnectUI(DevicesCharmProjectionManager *this)
{
  unsigned int v2; // ebx
  int v3; // eax
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &v5,
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Eu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
  }
  v3 = *((_DWORD *)this + 24);
  if ( v3 > 0 )
  {
    *((_DWORD *)this + 24) = v3 - 1;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x2Fu,
        (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
        v3 - 1);
    }
  }
  else
  {
    v2 = -2147483634;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  return v2;
}
