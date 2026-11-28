/*
 * XREFs of Mirror_IsThreadRTL @ 0x18041A244
 * Callers:
 *     ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@H@Z @ 0x1800BF434 (-ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA-AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@.c)
 * Callees:
 *     <none>
 */

__int64 Mirror_IsThreadRTL()
{
  LANGID ThreadUILanguage; // ax

  ThreadUILanguage = GetThreadUILanguage();
  return IsBiDiLocale(ThreadUILanguage);
}
