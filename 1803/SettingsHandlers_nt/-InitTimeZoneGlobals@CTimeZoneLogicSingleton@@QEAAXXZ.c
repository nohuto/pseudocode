/*
 * XREFs of ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x18010735C
 * Callers:
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1801073A8 (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 *     ?SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z @ 0x180107CE0 (-SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z.c)
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801096A0 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall CTimeZoneLogicSingleton::InitTimeZoneGlobals(_RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  EnterCriticalSection(&stru_180466208);
  v1 = &stru_180466208;
  if ( !HIBYTE(word_180466200) )
  {
    InitializeCriticalSection(&stru_18046D4A0);
    HIBYTE(word_180466200) = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v1);
}
