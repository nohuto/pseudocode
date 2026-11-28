/*
 * XREFs of ?CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ @ 0x1800E6F28
 * Callers:
 *     ?get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E58D0 (-get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E5BB0 (-get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800E7288 (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?_EnablePrivilege@CTimeZoneLogicSingleton@@AEAA_NPEAPEAU_TOKEN_PRIVILEGES@@PEAKJ@Z @ 0x1800E73EC (-_EnablePrivilege@CTimeZoneLogicSingleton@@AEAA_NPEAPEAU_TOKEN_PRIVILEGES@@PEAKJ@Z.c)
 */

char __fastcall CTimeZoneLogicSingleton::CanModifyTimeZone(
        CTimeZoneLogicSingleton *this,
        __int64 a2,
        __int64 a3,
        int a4)
{
  char v4; // bl

  v4 = 1;
  if ( !qword_180399850 )
  {
    CTimeZoneLogicSingleton::_EnablePrivilege(this, &qword_180399850, &dword_180399858, a4);
    if ( !qword_180399850 )
      return (unsigned int)IsTimeZoneRedirectionEnabled() != 0;
  }
  return v4;
}
