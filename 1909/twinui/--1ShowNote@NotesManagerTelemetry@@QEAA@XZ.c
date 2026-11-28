/*
 * XREFs of ??1ShowNote@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DD5C4
 * Callers:
 *     ?ShowNote@NotesManager@@EEAAJI@Z @ 0x1802E3B60 (-ShowNote@NotesManager@@EEAAJI@Z.c)
 *     _NotesManager::ShowNote_::_1_::dtor$0 @ 0x1802E3D08 (_NotesManager--ShowNote_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802DE9BC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTelemetry::ShowNote::~ShowNote(NotesManagerTelemetry::ShowNote *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::ShowNote::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
