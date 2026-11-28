/*
 * XREFs of wil::details::ScopeExitFn__lambda_1e161d800b4154b666aa16bc498bd8ae___::_ScopeExitFn__lambda_1e161d800b4154b666aa16bc498bd8ae___ @ 0x1803167E0
 * Callers:
 *     _NotesManager::MoveOutOfPenWorkspace_::_1_::dtor$0 @ 0x18031AF04 (_NotesManager--MoveOutOfPenWorkspace_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x180333E58 (-_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_1e161d800b4154b666aa16bc498bd8ae___::_ScopeExitFn__lambda_1e161d800b4154b666aa16bc498bd8ae___(
        __int64 a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = NotesManager::_HideNotesBackgroundWindow(*(NotesManager **)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x9D3u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v1);
  }
}
