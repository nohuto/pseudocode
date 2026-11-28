/*
 * XREFs of ?ClosePluginWindowTimerCallback@SttExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1803E9760
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClosePluginAppView@SttExperienceManager@@AEAAJXZ @ 0x1803E96B0 (-ClosePluginAppView@SttExperienceManager@@AEAAJXZ.c)
 */

void __fastcall SttExperienceManager::ClosePluginWindowTimerCallback(
        _TP_CALLBACK_INSTANCE *__formal,
        SttExperienceManager *context,
        _TP_TIMER *a3)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( context )
  {
    v3 = SttExperienceManager::ClosePluginAppView(context);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x231u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v3);
  }
}
