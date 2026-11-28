/*
 * XREFs of ??1ShowNote@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DE5B4
 * Callers:
 *     ?ShowNote@NotesManager@@EEAAJI@Z @ 0x1802E4B00 (-ShowNote@NotesManager@@EEAAJI@Z.c)
 *     _NotesManager::ShowNote_::_1_::dtor$0 @ 0x1802E4CA8 (_NotesManager--ShowNote_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802DF98C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTelemetry::ShowNote::~ShowNote(NotesManagerTelemetry::ShowNote *this)
{
  this->__vftable = (NotesManagerTelemetry::ShowNote_vtbl *)NotesManagerTelemetry::ShowNote::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
