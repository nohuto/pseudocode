/*
 * XREFs of ?CanRunSetup@@YAHXZ @ 0x14007BF9C
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     CreateSetupLaunchClaimEvent @ 0x140091380 (CreateSetupLaunchClaimEvent.c)
 *     ?IsSetupAvailable@@YAHXZ @ 0x140091650 (-IsSetupAvailable@@YAHXZ.c)
 */

__int64 CanRunSetup(void)
{
  unsigned int v0; // ebx

  if ( !(unsigned int)IsSetupAvailable() )
    return 0;
  v0 = 1;
  if ( (int)CreateSetupLaunchClaimEvent(1LL) >= 0 )
    return 0;
  return v0;
}
