/*
 * XREFs of ??1FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802B0DAC
 * Callers:
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x1802C9CD0 (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_FixUpNoteWindowOwners_::_1_::dtor$0 @ 0x1802CA203 (_NotesManager--_FixUpNoteWindowOwners_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006A60C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners(
        NotesManagerTraceLogging::FixUpNoteWindowOwners *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::FixUpNoteWindowOwners::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
