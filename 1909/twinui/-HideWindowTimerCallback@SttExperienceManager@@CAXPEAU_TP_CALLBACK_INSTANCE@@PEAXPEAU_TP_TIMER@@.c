/*
 * XREFs of ?HideWindowTimerCallback@SttExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1803EEB80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HideSttView@SttExperienceManager@@AEAAJXZ @ 0x1803EEAD4 (-HideSttView@SttExperienceManager@@AEAAJXZ.c)
 */

void __fastcall SttExperienceManager::HideWindowTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        SttExperienceManager *a2,
        PTP_TIMER a3)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v3 = SttExperienceManager::HideSttView(a2);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1DE,
        (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
  }
}
