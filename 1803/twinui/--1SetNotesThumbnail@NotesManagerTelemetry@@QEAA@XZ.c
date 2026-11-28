/*
 * XREFs of ??1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ @ 0x180257D18
 * Callers:
 *     ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x18025DF00 (-SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z.c)
 *     _NotesManager::SetNotesThumbnail_::_1_::dtor$0 @ 0x18025E114 (_NotesManager--SetNotesThumbnail_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180259534 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::SetNotesThumbnail::~SetNotesThumbnail(
        NotesManagerTelemetry::SetNotesThumbnail *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::SetNotesThumbnail::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
