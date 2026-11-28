/*
 * XREFs of ??1ShowNote@NotesManagerTelemetry@@QEAA@XZ @ 0x1802C086C
 * Callers:
 *     ?ShowNote@NotesManager@@EEAAJI@Z @ 0x1802C68E0 (-ShowNote@NotesManager@@EEAAJI@Z.c)
 *     _NotesManager::ShowNote_::_1_::dtor$0 @ 0x1802C6A78 (_NotesManager--ShowNote_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802C1B78 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::ShowNote::~ShowNote(NotesManagerTelemetry::ShowNote *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::ShowNote::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
