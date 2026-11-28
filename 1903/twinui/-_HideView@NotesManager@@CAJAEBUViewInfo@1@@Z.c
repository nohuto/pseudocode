/*
 * XREFs of ?_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1802FE630
 * Callers:
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802F9D04 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x180301588 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NotesManager::_HideView(const NotesManager::ViewInfo *viewInfo)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = viewInfo->m_frameWrapper.ptr_->SetShellCloak(viewInfo->m_frameWrapper.ptr_, SFC_CLOAK);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x1048u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v1);
  return v2;
}
