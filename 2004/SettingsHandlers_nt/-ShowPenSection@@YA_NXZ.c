/*
 * XREFs of ?ShowPenSection@@YA_NXZ @ 0x180191CD0
 * Callers:
 *     ?get_IsApplicable@CFindMyPenDescriptionHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180191110 (-get_IsApplicable@CFindMyPenDescriptionHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801923C0 (-get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180192C30 (-get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180192EA0 (-get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180191AA8 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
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
