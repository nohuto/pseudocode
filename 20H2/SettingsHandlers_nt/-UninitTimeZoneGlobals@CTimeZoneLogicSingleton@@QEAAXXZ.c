/*
 * XREFs of ?UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800E6BC8
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E5CB0 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?OnSingletonDeinit@CTimeZoneLogicSingleton@@MEAAXXZ @ 0x1800E6940 (-OnSingletonDeinit@CTimeZoneLogicSingleton@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTimeZoneLogicSingleton::UninitTimeZoneGlobals(CTimeZoneLogicSingleton *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 504);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 504));
  if ( *((_BYTE *)this + 497) && !*((_BYTE *)this + 496) )
  {
    *((_BYTE *)this + 497) = 0;
    if ( tzapi_globals )
    {
      RegCloseKey(tzapi_globals);
      tzapi_globals = 0LL;
    }
    if ( phkResult )
    {
      RegCloseKey(phkResult);
      phkResult = 0LL;
    }
    DeleteCriticalSection(&stru_1803A8760);
  }
  if ( v1 )
    LeaveCriticalSection(v1);
}
