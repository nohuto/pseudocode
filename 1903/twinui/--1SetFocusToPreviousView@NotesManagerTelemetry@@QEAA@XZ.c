/*
 * XREFs of ??1SetFocusToPreviousView@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DE3D0
 * Callers:
 *     ?SetFocusToPreviousView@NotesManager@@EEAAJXZ @ 0x1802E4210 (-SetFocusToPreviousView@NotesManager@@EEAAJXZ.c)
 *     _NotesManager::SetFocusToPreviousView_::_1_::dtor$0 @ 0x1802E42CF (_NotesManager--SetFocusToPreviousView_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802DF98C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTelemetry::SetFocusToPreviousView::~SetFocusToPreviousView(
        NotesManagerTelemetry::SetFocusToPreviousView *this)
{
  this->__vftable = (NotesManagerTelemetry::SetFocusToPreviousView_vtbl *)NotesManagerTelemetry::SetFocusToPreviousView::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
