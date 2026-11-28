/*
 * XREFs of ??1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DCF10
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1802E1740 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 *     _NotesManager::MoveOutOfPenWorkspace_::_1_::dtor$2 @ 0x1802E1B62 (_NotesManager--MoveOutOfPenWorkspace_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802DE9BC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTelemetry::MoveOutOfPenWorkspace::~MoveOutOfPenWorkspace(
        NotesManagerTelemetry::MoveOutOfPenWorkspace *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::MoveOutOfPenWorkspace::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
