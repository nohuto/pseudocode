/*
 * XREFs of ??1StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE664
 * Callers:
 *     ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x180303158 (-_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z.c)
 *     _NotesManager::_StashPendingSizeAndPosition_::_1_::dtor$0 @ 0x1803032AC (_NotesManager--_StashPendingSizeAndPosition_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002BF6C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::StashPendingSizeAndPosition::~StashPendingSizeAndPosition(
        NotesManagerTraceLogging::StashPendingSizeAndPosition *this)
{
  this->__vftable = (NotesManagerTraceLogging::StashPendingSizeAndPosition_vtbl *)NotesManagerTraceLogging::StashPendingSizeAndPosition::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
