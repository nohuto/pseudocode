/*
 * XREFs of ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800E6B70
 * Callers:
 *     ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E5B00 (-SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E5CB0 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800E6AC8 (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTimeZoneLogicSingleton::InitTimeZoneGlobals(CTimeZoneLogicSingleton *this)
{
  EnterCriticalSection(&stru_180399828);
  if ( !HIBYTE(word_180399820) )
  {
    InitializeCriticalSection(&stru_1803A8760);
    HIBYTE(word_180399820) = 1;
  }
  LeaveCriticalSection(&stru_180399828);
}
