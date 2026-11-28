/*
 * XREFs of ??1StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE638
 * Callers:
 *     ?_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180302FB0 (-_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 *     _NotesManager::_StashPendingShowAsStandalone_::_1_::dtor$0 @ 0x180303103 (_NotesManager--_StashPendingShowAsStandalone_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002BF6C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::StashPendingShowAsStandalone::~StashPendingShowAsStandalone(
        NotesManagerTraceLogging::StashPendingShowAsStandalone *this)
{
  this->__vftable = (NotesManagerTraceLogging::StashPendingShowAsStandalone_vtbl *)NotesManagerTraceLogging::StashPendingShowAsStandalone::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
