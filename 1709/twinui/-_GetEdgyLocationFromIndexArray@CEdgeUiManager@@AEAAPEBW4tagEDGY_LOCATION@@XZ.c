/*
 * XREFs of ?_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ @ 0x180037C84
 * Callers:
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x180037A70 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z @ 0x1802342C0 (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 */

const tagEDGY_LOCATION *__fastcall CEdgeUiManager::_GetEdgyLocationFromIndexArray(CEdgeUiManager *this)
{
  LANGID ThreadUILanguage; // ax
  int v2; // eax
  const tagEDGY_LOCATION *v3; // rcx

  ThreadUILanguage = GetThreadUILanguage();
  v2 = IsBiDiLocale(ThreadUILanguage);
  v3 = s_rgLocationFromIndexRTL;
  if ( !v2 )
    return s_rgLocationFromIndexLTR;
  return v3;
}
