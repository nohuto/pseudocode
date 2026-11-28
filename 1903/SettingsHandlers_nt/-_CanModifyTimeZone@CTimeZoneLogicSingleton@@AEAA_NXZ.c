/*
 * XREFs of ?_CanModifyTimeZone@CTimeZoneLogicSingleton@@AEAA_NXZ @ 0x180139670
 * Callers:
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x18013A6D0 (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?_EnablePrivilege@CTimeZoneLogicSingleton@@AEAA_NPEAPEAU_TOKEN_PRIVILEGES@@PEAKJ@Z @ 0x180139B00 (-_EnablePrivilege@CTimeZoneLogicSingleton@@AEAA_NPEAPEAU_TOKEN_PRIVILEGES@@PEAKJ@Z.c)
 */

char __fastcall CTimeZoneLogicSingleton::_CanModifyTimeZone(
        CTimeZoneLogicSingleton *this,
        __int64 a2,
        __int64 a3,
        int a4)
{
  char v4; // bl

  v4 = 1;
  if ( !qword_180368850 )
  {
    CTimeZoneLogicSingleton::_EnablePrivilege(this, &qword_180368850, &dword_180368858, a4);
    if ( !qword_180368850 )
      return (unsigned int)IsTimeZoneRedirectionEnabled() != 0;
  }
  return v4;
}
