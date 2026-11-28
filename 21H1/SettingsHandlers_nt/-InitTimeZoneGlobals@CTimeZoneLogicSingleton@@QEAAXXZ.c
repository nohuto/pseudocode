/*
 * XREFs of ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800E5660
 * Callers:
 *     ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E4610 (-SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E47B0 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800E55B8 (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTimeZoneLogicSingleton::InitTimeZoneGlobals(CTimeZoneLogicSingleton *this)
{
  EnterCriticalSection(&stru_1803936B8);
  if ( !HIBYTE(word_1803936B0) )
  {
    InitializeCriticalSection(&stru_1803A2520);
    HIBYTE(word_1803936B0) = 1;
  }
  LeaveCriticalSection(&stru_1803936B8);
}
