/*
 * XREFs of ?HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x18036E0B8
 * Callers:
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x18036E1F0 (-OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourc.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008DF6C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C0CC4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     WPP_SF_ @ 0x1801535BC (WPP_SF_.c)
 *     ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x18036D7C8 (-CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@A.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDevicesEnumerationComplete(
        AvailableMiracastDeviceEnumerator *this)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v2, (_RTL_CRITICAL_SECTION *)((char *)this + 64));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x21u, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
  }
  *((_BYTE *)this + 120) = 1;
  AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock(this);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v2);
}
