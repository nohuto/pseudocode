/*
 * XREFs of ??1StashPendingTrySetSize@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C0948
 * Callers:
 *     ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x1802E2CD8 (-_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z.c)
 *     _NotesManager::_StashPendingTrySetSize_::_1_::dtor$0 @ 0x1802E2E64 (_NotesManager--_StashPendingTrySetSize_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001E8A0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::StashPendingTrySetSize::~StashPendingTrySetSize(
        NotesManagerTraceLogging::StashPendingTrySetSize *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::StashPendingTrySetSize::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
