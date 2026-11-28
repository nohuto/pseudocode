/*
 * XREFs of ??1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DE428
 * Callers:
 *     ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x1802E42F0 (-SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z.c)
 *     _NotesManager::SetNotesThumbnail_::_1_::dtor$0 @ 0x1802E4537 (_NotesManager--SetNotesThumbnail_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802DF98C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTelemetry::SetNotesThumbnail::~SetNotesThumbnail(
        NotesManagerTelemetry::SetNotesThumbnail *this)
{
  this->__vftable = (NotesManagerTelemetry::SetNotesThumbnail_vtbl *)NotesManagerTelemetry::SetNotesThumbnail::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
