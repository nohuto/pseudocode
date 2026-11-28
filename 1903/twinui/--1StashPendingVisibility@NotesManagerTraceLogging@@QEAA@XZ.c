/*
 * XREFs of ??1StashPendingVisibility@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE6BC
 * Callers:
 *     ?_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z @ 0x1803034E0 (-_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z.c)
 *     _NotesManager::_StashPendingVisibility_::_1_::dtor$0 @ 0x18030361A (_NotesManager--_StashPendingVisibility_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002BF6C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::StashPendingVisibility::~StashPendingVisibility(
        NotesManagerTraceLogging::StashPendingVisibility *this)
{
  this->__vftable = (NotesManagerTraceLogging::StashPendingVisibility_vtbl *)NotesManagerTraceLogging::StashPendingVisibility::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
