/*
 * XREFs of ?ClaimSetupLaunch@@YAHXZ @ 0x140093A84
 * Callers:
 *     WinMain @ 0x14000FBC0 (WinMain.c)
 * Callees:
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     CreateSetupLaunchClaimEvent @ 0x140093B44 (CreateSetupLaunchClaimEvent.c)
 */

__int64 ClaimSetupLaunch(void)
{
  int SetupLaunchClaimEvent; // eax
  unsigned int v1; // ebx

  SetupLaunchClaimEvent = CreateSetupLaunchClaimEvent(0LL);
  v1 = 0;
  if ( SetupLaunchClaimEvent >= 0 )
  {
    return 1;
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
      SetupLaunchClaimEvent);
  }
  return v1;
}
