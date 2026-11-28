/*
 * XREFs of ??1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B1614
 * Callers:
 *     ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x1802B7820 (-SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z.c)
 *     _NotesManager::SetNotesThumbnail_::_1_::dtor$0 @ 0x1802B7A7A (_NotesManager--SetNotesThumbnail_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802B2BEC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTelemetry::SetNotesThumbnail::~SetNotesThumbnail(
        NotesManagerTelemetry::SetNotesThumbnail *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::SetNotesThumbnail::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
