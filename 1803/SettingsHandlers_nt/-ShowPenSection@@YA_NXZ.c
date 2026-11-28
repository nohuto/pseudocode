/*
 * XREFs of ?ShowPenSection@@YA_NXZ @ 0x180060E18
 * Callers:
 *     ?get_IsApplicable@CFindMyPenDescriptionHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1800611A0 (-get_IsApplicable@CFindMyPenDescriptionHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1800611C0 (-get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180061240 (-get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1800612C0 (-get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180060718 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     ?UserCanSeeLocation@@YA_NXZ @ 0x180061060 (-UserCanSeeLocation@@YA_NXZ.c)
 */

char ShowPenSection(void)
{
  char CurrentState; // bl
  bool CanSeeLocation; // cl
  char result; // al

  CurrentState = GetCurrentState();
  CanSeeLocation = UserCanSeeLocation();
  result = 0;
  if ( (CurrentState & 0x20) != 0 || CanSeeLocation )
    return 1;
  return result;
}
