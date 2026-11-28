/*
 * XREFs of wil::details::ScopeExitFn__lambda_e08c1d2a73989844ff41c20c9d784764___::_ScopeExitFn__lambda_e08c1d2a73989844ff41c20c9d784764___ @ 0x1802DD970
 * Callers:
 *     _NotesManager::MoveOutOfPenWorkspace_::_1_::dtor$0 @ 0x1802E2AFA (_NotesManager--MoveOutOfPenWorkspace_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x1802FE590 (-_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_e08c1d2a73989844ff41c20c9d784764___::_ScopeExitFn__lambda_e08c1d2a73989844ff41c20c9d784764___(
        __int64 a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = NotesManager::_HideNotesBackgroundWindow(*(NotesManager **)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xAACu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v1);
  }
}
