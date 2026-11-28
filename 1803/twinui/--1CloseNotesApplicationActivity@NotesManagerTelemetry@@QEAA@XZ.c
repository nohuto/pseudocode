/*
 * XREFs of ??1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x180257494
 * Callers:
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x180271C44 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$1 @ 0x18027200D (_NotesManager--_CloseApplication_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180259534 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity(
        NotesManagerTelemetry::CloseNotesApplicationActivity *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::CloseNotesApplicationActivity::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
