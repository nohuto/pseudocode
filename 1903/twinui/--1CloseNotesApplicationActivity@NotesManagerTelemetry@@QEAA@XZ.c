/*
 * XREFs of ??1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DDAA0
 * Callers:
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802F9D04 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$1 @ 0x1802FA0E1 (_NotesManager--_CloseApplication_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802DF98C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity(
        NotesManagerTelemetry::CloseNotesApplicationActivity *this)
{
  this->__vftable = (NotesManagerTelemetry::CloseNotesApplicationActivity_vtbl *)NotesManagerTelemetry::CloseNotesApplicationActivity::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
