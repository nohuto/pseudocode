/*
 * XREFs of wil::details::ScopeExitFn__lambda_1e161d800b4154b666aa16bc498bd8ae___::_ScopeExitFn__lambda_1e161d800b4154b666aa16bc498bd8ae___ @ 0x18025735C
 * Callers:
 *     _NotesManager::MoveOutOfPenWorkspace_::_1_::dtor$0 @ 0x18025C364 (_NotesManager--MoveOutOfPenWorkspace_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x18027636C (-_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_1e161d800b4154b666aa16bc498bd8ae___::_ScopeExitFn__lambda_1e161d800b4154b666aa16bc498bd8ae___(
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
        2515LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
