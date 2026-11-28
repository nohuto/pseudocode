/*
 * XREFs of ??1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x180257880
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x18025BF40 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 *     _NotesManager::MoveOutOfPenWorkspace_::_1_::dtor$2 @ 0x18025C37C (_NotesManager--MoveOutOfPenWorkspace_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180259534 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::MoveOutOfPenWorkspace::~MoveOutOfPenWorkspace(
        NotesManagerTelemetry::MoveOutOfPenWorkspace *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::MoveOutOfPenWorkspace::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
