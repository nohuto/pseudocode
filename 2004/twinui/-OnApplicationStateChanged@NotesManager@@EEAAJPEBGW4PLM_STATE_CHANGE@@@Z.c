/*
 * XREFs of ?OnApplicationStateChanged@NotesManager@@EEAAJPEBGW4PLM_STATE_CHANGE@@@Z @ 0x1802B5850
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetApplicationState @ 0x1802B23C0 (_anonymous_namespace_--GetApplicationState.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x1802CEFA0 (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 */

__int64 __fastcall NotesManager::OnApplicationStateChanged(__int64 a1, __int64 a2, int a3)
{
  int ShouldApplicationRestart; // eax
  __int64 v4; // rdx
  int ApplicationState; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 == 1 )
  {
    ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(1);
    if ( ShouldApplicationRestart < 0 )
    {
      v4 = 3348LL;
LABEL_10:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)ShouldApplicationRestart);
    }
  }
  else if ( a3 == 8 )
  {
    v8 = 0;
    ApplicationState = anonymous_namespace_::GetApplicationState(a2, &v8);
    if ( ApplicationState < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD19,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)ApplicationState);
    if ( v8 == 5 )
    {
      ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(0);
      if ( ShouldApplicationRestart < 0 )
      {
        v4 = 3358LL;
        goto LABEL_10;
      }
    }
  }
  return 0LL;
}
