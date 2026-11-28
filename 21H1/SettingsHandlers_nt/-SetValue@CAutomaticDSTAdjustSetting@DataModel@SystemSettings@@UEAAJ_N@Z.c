/*
 * XREFs of ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E4610
 * Callers:
 *     <none>
 * Callees:
 *     ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800E5660 (-InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800E5AD0 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800E5D28 (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::SetValue(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this,
        bool a2)
{
  int updated; // ebx
  CTimeZoneLogicSingleton *v5; // rcx
  CTimeZoneLogicSingleton *v6; // rcx
  CTimeZoneLogicSingleton *v7; // rcx

  updated = 1;
  EnterCriticalSection(&stru_1803936B8);
  CTimeZoneLogicSingleton::InitTimeZoneGlobals(v5);
  if ( word_180393588 != a2 )
  {
    updated = CTimeZoneLogicSingleton::_UpdateTimeZone(v6);
    if ( updated >= 0 )
      updated = CTimeZoneLogicSingleton::_SetTimeZone(v7, (const unsigned __int16 *)word_18039358A, a2);
  }
  LeaveCriticalSection(&stru_1803936B8);
  if ( updated >= 0 )
    *((_BYTE *)this + 248) = a2;
  return (unsigned int)updated;
}
