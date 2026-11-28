/*
 * XREFs of ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E62B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800E7300 (-InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800E7770 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800E79C8 (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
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
  EnterCriticalSection(&stru_1803946F8);
  CTimeZoneLogicSingleton::InitTimeZoneGlobals(v5);
  if ( word_1803945C8 != a2 )
  {
    updated = CTimeZoneLogicSingleton::_UpdateTimeZone(v6);
    if ( updated >= 0 )
      updated = CTimeZoneLogicSingleton::_SetTimeZone(v7, (const unsigned __int16 *)word_1803945CA, a2);
  }
  LeaveCriticalSection(&stru_1803946F8);
  if ( updated >= 0 )
    *((_BYTE *)this + 248) = a2;
  return (unsigned int)updated;
}
