/*
 * XREFs of ??1SetFocusToNextView@NotesManagerTelemetry@@QEAA@XZ @ 0x1802C065C
 * Callers:
 *     ?SetFocusToNextView@NotesManager@@EEAAJXZ @ 0x1802C5F90 (-SetFocusToNextView@NotesManager@@EEAAJXZ.c)
 *     _NotesManager::SetFocusToNextView_::_1_::dtor$0 @ 0x1802C6042 (_NotesManager--SetFocusToNextView_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802C1B78 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::SetFocusToNextView::~SetFocusToNextView(
        NotesManagerTelemetry::SetFocusToNextView *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::SetFocusToNextView::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
