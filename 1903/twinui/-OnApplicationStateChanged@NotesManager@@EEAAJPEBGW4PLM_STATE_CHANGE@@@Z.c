/*
 * XREFs of ?OnApplicationStateChanged@NotesManager@@EEAAJPEBGW4PLM_STATE_CHANGE@@@Z @ 0x1802E31F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetApplicationState @ 0x1802DFCBC (_anonymous_namespace_--GetApplicationState.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x1803010B0 (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 */

__int64 __fastcall NotesManager::OnApplicationStateChanged(
        NotesManager *this,
        const wchar_t *appUserModelId,
        PLM_STATE_CHANGE newState)
{
  HRESULT ShouldApplicationRestart; // eax
  unsigned int v4; // edx
  HRESULT ApplicationState; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  PLM_APPLICATION_STATE appState; // [rsp+40h] [rbp+18h] BYREF

  if ( newState == PSC_RESUMED )
  {
    ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(1);
    if ( ShouldApplicationRestart < 0 )
    {
      v4 = 3320;
LABEL_10:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v4,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        ShouldApplicationRestart);
    }
  }
  else if ( newState == PSC_TERMINATED )
  {
    appState = PAS_UNKNOWN;
    ApplicationState = anonymous_namespace_::GetApplicationState(appUserModelId, &appState);
    if ( ApplicationState < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xCFDu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        ApplicationState);
    if ( appState == PAS_TERMINATED_BY_USER )
    {
      ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(0);
      if ( ShouldApplicationRestart < 0 )
      {
        v4 = 3330;
        goto LABEL_10;
      }
    }
  }
  return 0LL;
}
