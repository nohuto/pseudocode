/*
 * XREFs of ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800E7300
 * Callers:
 *     ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E62B0 (-SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E6450 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800E7258 (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTimeZoneLogicSingleton::InitTimeZoneGlobals(CTimeZoneLogicSingleton *this)
{
  EnterCriticalSection(&stru_1803946F8);
  if ( !HIBYTE(word_1803946F0) )
  {
    InitializeCriticalSection(&stru_1803A3620);
    HIBYTE(word_1803946F0) = 1;
  }
  LeaveCriticalSection(&stru_1803946F8);
}
