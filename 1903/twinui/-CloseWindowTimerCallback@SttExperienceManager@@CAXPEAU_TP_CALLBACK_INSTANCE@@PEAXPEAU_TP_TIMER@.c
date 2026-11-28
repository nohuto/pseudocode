/*
 * XREFs of ?CloseWindowTimerCallback@SttExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1803E9850
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseSttView@SttExperienceManager@@AEAAJXZ @ 0x1803E979C (-CloseSttView@SttExperienceManager@@AEAAJXZ.c)
 */

void __fastcall SttExperienceManager::CloseWindowTimerCallback(
        _TP_CALLBACK_INSTANCE *__formal,
        SttExperienceManager *context,
        _TP_TIMER *a3)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( context )
  {
    v3 = SttExperienceManager::CloseSttView(context);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1D2u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v3);
  }
}
