/*
 * XREFs of ??1MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x180257858
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x18025B9B0 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 *     _NotesManager::MoveIntoPenWorkspace_::_1_::dtor$0 @ 0x18025BD73 (_NotesManager--MoveIntoPenWorkspace_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180259534 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::MoveIntoPenWorkspace::~MoveIntoPenWorkspace(
        NotesManagerTelemetry::MoveIntoPenWorkspace *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::MoveIntoPenWorkspace::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
