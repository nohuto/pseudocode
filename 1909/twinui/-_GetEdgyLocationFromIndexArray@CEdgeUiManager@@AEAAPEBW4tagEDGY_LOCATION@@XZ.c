/*
 * XREFs of ?_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ @ 0x1801F5198
 * Callers:
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x1801F5548 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z @ 0x1801F569C (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180073CBC (-IsBiDiLocale@@YAHK@Z.c)
 */

const enum tagEDGY_LOCATION *__fastcall CEdgeUiManager::_GetEdgyLocationFromIndexArray(CEdgeUiManager *this)
{
  LANGID ThreadUILanguage; // ax
  int v2; // eax
  void *v3; // rcx

  ThreadUILanguage = GetThreadUILanguage();
  v2 = IsBiDiLocale(ThreadUILanguage);
  v3 = &unk_18052C5C8;
  if ( !v2 )
    return (const enum tagEDGY_LOCATION *)&unk_18052C5D8;
  return (const enum tagEDGY_LOCATION *)v3;
}
