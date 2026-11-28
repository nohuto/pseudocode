/*
 * XREFs of ?CanRunSetup@@YAHXZ @ 0x1400737BC
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     CreateSetupLaunchClaimEvent @ 0x140088BA0 (CreateSetupLaunchClaimEvent.c)
 *     ?IsSetupAvailable@@YAHXZ @ 0x140088E70 (-IsSetupAvailable@@YAHXZ.c)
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
