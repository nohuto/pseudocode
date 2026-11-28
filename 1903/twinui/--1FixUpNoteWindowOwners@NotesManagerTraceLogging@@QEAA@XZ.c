/*
 * XREFs of ??1FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDBC8
 * Callers:
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x1802FB1A0 (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_FixUpNoteWindowOwners_::_1_::dtor$0 @ 0x1802FB6D2 (_NotesManager--_FixUpNoteWindowOwners_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002BF6C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners(
        NotesManagerTraceLogging::FixUpNoteWindowOwners *this)
{
  this->__vftable = (NotesManagerTraceLogging::FixUpNoteWindowOwners_vtbl *)NotesManagerTraceLogging::FixUpNoteWindowOwners::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
