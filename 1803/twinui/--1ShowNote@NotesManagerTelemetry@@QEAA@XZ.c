/*
 * XREFs of ??1ShowNote@NotesManagerTelemetry@@QEAA@XZ @ 0x180257E80
 * Callers:
 *     ?ShowNote@NotesManager@@EEAAJI@Z @ 0x18025E610 (-ShowNote@NotesManager@@EEAAJI@Z.c)
 *     _NotesManager::ShowNote_::_1_::dtor$0 @ 0x18025E79C (_NotesManager--ShowNote_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180259534 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::ShowNote::~ShowNote(NotesManagerTelemetry::ShowNote *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::ShowNote::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
