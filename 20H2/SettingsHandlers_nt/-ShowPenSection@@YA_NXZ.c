/*
 * XREFs of ?ShowPenSection@@YA_NXZ @ 0x180193B50
 * Callers:
 *     ?get_IsApplicable@CFindMyPenDescriptionHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180192F90 (-get_IsApplicable@CFindMyPenDescriptionHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180194240 (-get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180194AB0 (-get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180194D20 (-get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180193928 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

char ShowPenSection(void)
{
  bool v0; // bl
  char CurrentState; // dl
  char result; // al
  bool v3; // cl

  v0 = (GetCurrentState() & 0x20) != 0;
  CurrentState = GetCurrentState();
  result = 0;
  v3 = (CurrentState & 5) == 5 && ((CurrentState & 0x10) == 0 || (CurrentState & 0x30) == 0x30);
  if ( v0 || v3 )
    return 1;
  return result;
}
