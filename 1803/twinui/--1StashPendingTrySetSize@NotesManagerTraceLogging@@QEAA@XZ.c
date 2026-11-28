/*
 * XREFs of ??1StashPendingTrySetSize@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257F48
 * Callers:
 *     ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x18027B0B4 (-_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z.c)
 *     _NotesManager::_StashPendingTrySetSize_::_1_::dtor$0 @ 0x18027B234 (_NotesManager--_StashPendingTrySetSize_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802595D0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::StashPendingTrySetSize::~StashPendingTrySetSize(
        NotesManagerTraceLogging::StashPendingTrySetSize *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::StashPendingTrySetSize::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
