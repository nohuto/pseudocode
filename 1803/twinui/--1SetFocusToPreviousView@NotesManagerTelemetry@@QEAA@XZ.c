/*
 * XREFs of ??1SetFocusToPreviousView@NotesManagerTelemetry@@QEAA@XZ @ 0x180257CC8
 * Callers:
 *     ?SetFocusToPreviousView@NotesManager@@EEAAJXZ @ 0x18025DE40 (-SetFocusToPreviousView@NotesManager@@EEAAJXZ.c)
 *     _NotesManager::SetFocusToPreviousView_::_1_::dtor$0 @ 0x18025DEF2 (_NotesManager--SetFocusToPreviousView_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180259534 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::SetFocusToPreviousView::~SetFocusToPreviousView(
        NotesManagerTelemetry::SetFocusToPreviousView *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::SetFocusToPreviousView::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
