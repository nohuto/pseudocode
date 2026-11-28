/*
 * XREFs of ??1SetFocusToNextView@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DE3A4
 * Callers:
 *     ?SetFocusToNextView@NotesManager@@EEAAJXZ @ 0x1802E4130 (-SetFocusToNextView@NotesManager@@EEAAJXZ.c)
 *     _NotesManager::SetFocusToNextView_::_1_::dtor$0 @ 0x1802E41EF (_NotesManager--SetFocusToNextView_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802DF98C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTelemetry::SetFocusToNextView::~SetFocusToNextView(
        NotesManagerTelemetry::SetFocusToNextView *this)
{
  this->__vftable = (NotesManagerTelemetry::SetFocusToNextView_vtbl *)NotesManagerTelemetry::SetFocusToNextView::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
