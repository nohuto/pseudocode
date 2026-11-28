/*
 * XREFs of ?ReadyToFireSyntheticEvents@LifetimeManager@Diagnostics@Microsoft@@QEAA_NPEA_N@Z @ 0x1800D8640
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18018A894 (-SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801B5920 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::LifetimeManager::ReadyToFireSyntheticEvents(
        Microsoft::Diagnostics::LifetimeManager *this,
        bool *a2)
{
  char v2; // r8

  v2 = 0;
  if ( a2 )
    *a2 = *((_BYTE *)this + 2043);
  if ( ((*((_WORD *)this + 1019) - 2) & 0xFFFD) != 0 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)this + 226, 0LL, 0LL) || !*((_BYTE *)this + 9) )
      return v2;
  }
  else if ( !_InterlockedCompareExchange64((volatile signed __int64 *)this + 239, 0LL, 0LL) )
  {
    return v2;
  }
  if ( *((_BYTE *)this + 2043) || *((_BYTE *)this + 2042) )
    return 1;
  return v2;
}
