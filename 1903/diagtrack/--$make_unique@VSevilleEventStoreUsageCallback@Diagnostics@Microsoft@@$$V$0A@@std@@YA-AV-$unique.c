/*
 * XREFs of ??$make_unique@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18006F96C
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18007B71C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E085C (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::SevilleEventStoreUsageCallback,,0>(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = operator new(0x10uLL);
  v2[3] = 0;
  v2[2] = 0;
  *(_QWORD *)v2 = &Microsoft::Diagnostics::SevilleEventStoreUsageCallback::`vftable';
  *a1 = v2;
  return a1;
}
