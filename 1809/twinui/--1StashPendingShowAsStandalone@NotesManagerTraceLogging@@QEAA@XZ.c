/*
 * XREFs of ??1StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C08F0
 * Callers:
 *     ?_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x1802E2988 (-_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 *     _NotesManager::_StashPendingShowAsStandalone_::_1_::dtor$0 @ 0x1802E2ADB (_NotesManager--_StashPendingShowAsStandalone_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001E8A0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::StashPendingShowAsStandalone::~StashPendingShowAsStandalone(
        NotesManagerTraceLogging::StashPendingShowAsStandalone *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::StashPendingShowAsStandalone::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
