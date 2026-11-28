/*
 * XREFs of ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x180098268
 * Callers:
 *     ?CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009793C (-CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$cha.c)
 *     ?GetNextWakeupTimeForTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_NAEAK@Z @ 0x180098054 (-GetNextWakeupTimeForTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180098CC4 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097B7C (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097CD4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800984F4 (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N000AEAK1@Z @ 0x1800C5D20 (-GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N000AEAK1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::GetTimeToWakeupForTimer(
        Microsoft::Diagnostics::SystemStateManager *this,
        const struct Microsoft::Diagnostics::ConditionalTimer *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  Microsoft::Diagnostics::SystemStateManager *v8; // rcx
  bool v9; // al
  bool v10; // dl
  bool v11; // r8
  bool v12; // r10

  Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(this);
  Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(this);
  if ( !*((_BYTE *)this + 218) )
    Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(v8);
  v9 = Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(this);
  Microsoft::Diagnostics::ConditionalTimer::GetTimeToWakeup(a2, v10, v11, v9, v12, a3, a4);
}
