/*
 * XREFs of ?UserCanSeeLocation@@YA_NXZ @ 0x180076F84
 * Callers:
 *     ?ShowPenSection@@YA_NXZ @ 0x180076D00 (-ShowPenSection@@YA_NXZ.c)
 *     ?get_IsApplicable@CCanLocateLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180077110 (-get_IsApplicable@CCanLocateLink@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180076584 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

char UserCanSeeLocation(void)
{
  char CurrentState; // al
  char v1; // dl

  CurrentState = GetCurrentState();
  v1 = 0;
  if ( (CurrentState & 5) == 5 && ((CurrentState & 0x10) == 0 || (CurrentState & 0x30) == 0x30) )
    return 1;
  return v1;
}
