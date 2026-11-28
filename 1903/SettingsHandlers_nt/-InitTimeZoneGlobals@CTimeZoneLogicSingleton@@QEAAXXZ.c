/*
 * XREFs of ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1801387C4
 * Callers:
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x180138824 (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 *     ?SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z @ 0x180138C0C (-SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z.c)
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18013A0D0 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall CTimeZoneLogicSingleton::InitTimeZoneGlobals(_RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  EnterCriticalSection(&stru_180368828);
  v1 = &stru_180368828;
  if ( !HIBYTE(word_180368820) )
  {
    InitializeCriticalSection(&stru_18036EE60);
    HIBYTE(word_180368820) = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v1);
}
