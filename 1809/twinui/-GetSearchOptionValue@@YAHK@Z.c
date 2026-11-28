/*
 * XREFs of ?GetSearchOptionValue@@YAHK@Z @ 0x18014C5F8
 * Callers:
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x18014BED8 (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSearchOptionValue()
{
  int Value; // edi
  unsigned int v1; // esi
  _DWORD *v2; // r14
  PCWSTR *v3; // rbx
  int BoolValueFromHKCUHKLM; // eax

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SEARCHOPTIONS);
  if ( Value != `GetSearchOptionValue'::`2'::s_lGlobalSettingCounter )
  {
    v1 = 0;
    v2 = &`GetSearchOptionValue'::`2'::s_rgCachedValues;
    v3 = (PCWSTR *)&unk_1804921E8;
    do
    {
      BoolValueFromHKCUHKLM = *(_DWORD *)v3;
      if ( !*((_DWORD *)v3 + 1) )
        BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(*(v3 - 2), *(v3 - 1), BoolValueFromHKCUHKLM);
      *v2 = BoolValueFromHKCUHKLM;
      ++v1;
      ++v2;
      v3 += 4;
    }
    while ( v1 < 6 );
    `GetSearchOptionValue'::`2'::s_lGlobalSettingCounter = Value;
  }
  return (unsigned int)dword_1805AE0C4;
}
