/*
 * XREFs of wil::details::ScopeExitFn__lambda_1050aca7a725b7acb86f9562b6b6f8d5___::_ScopeExitFn__lambda_1050aca7a725b7acb86f9562b6b6f8d5___ @ 0x1802BFBF0
 * Callers:
 *     _NotesManager::MoveOutOfPenWorkspace_::_1_::dtor$0 @ 0x1802C4916 (_NotesManager--MoveOutOfPenWorkspace_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x1802DE108 (-_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_1050aca7a725b7acb86f9562b6b6f8d5___::_ScopeExitFn__lambda_1050aca7a725b7acb86f9562b6b6f8d5___(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = NotesManager::_HideNotesBackgroundWindow(*(NotesManager **)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9DB,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
