/*
 * XREFs of ?_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x180303AAC
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1802E26F0 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 *     ?UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x1802F9480 (-UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLayoutManager@NotesManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x1802FC39C (-_GetLayoutManager@NotesManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_UnRegisterForLayoutChanges(NotesManager *this)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveLayout> layoutManager; // [rsp+40h] [rbp+8h] BYREF

  if ( !this->m_layoutCookie )
    return 0LL;
  layoutManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutManager);
  v3 = NotesManager::_GetLayoutManager(this, &layoutManager.ptr_);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = layoutManager.ptr_->UnregisterForLayoutChanges(layoutManager.ptr_, this->m_layoutCookie);
    v4 = v3;
    if ( v3 >= 0 )
    {
      this->m_layoutCookie = 0;
      v4 = 0;
      goto LABEL_9;
    }
    v5 = 5725;
  }
  else
  {
    v5 = 5724;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v3);
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutManager);
  return v4;
}
