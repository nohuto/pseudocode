/*
 * XREFs of ?GetSearchOptionValue@@YAHK@Z @ 0x180168268
 * Callers:
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x180167B48 (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSearchOptionValue(unsigned int so)
{
  int Value; // edi
  unsigned int v2; // esi
  int *v3; // r14
  int *p_fDefaultValue; // rbx
  int BoolValueFromHKCUHKLM; // eax

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SEARCHOPTIONS);
  if ( Value != `GetSearchOptionValue'::`2'::s_lGlobalSettingCounter )
  {
    v2 = 0;
    v3 = `GetSearchOptionValue'::`2'::s_rgCachedValues;
    p_fDefaultValue = &c_rgsoi[0].fDefaultValue;
    do
    {
      BoolValueFromHKCUHKLM = *p_fDefaultValue;
      if ( !p_fDefaultValue[1] )
        BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                                  *((PCWSTR *)p_fDefaultValue - 2),
                                  *((PCWSTR *)p_fDefaultValue - 1),
                                  BoolValueFromHKCUHKLM);
      *v3 = BoolValueFromHKCUHKLM;
      ++v2;
      ++v3;
      p_fDefaultValue += 8;
    }
    while ( v2 < 6 );
    `GetSearchOptionValue'::`2'::s_lGlobalSettingCounter = Value;
  }
  return (unsigned int)`GetSearchOptionValue'::`2'::s_rgCachedValues[3];
}
