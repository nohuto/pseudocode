/*
 * XREFs of ??1StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802B1850
 * Callers:
 *     ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802D1BA0 (-_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z.c)
 *     _NotesManager::_StashPendingSizeAndPosition_::_1_::dtor$0 @ 0x1802D1CE9 (_NotesManager--_StashPendingSizeAndPosition_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006A60C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::StashPendingSizeAndPosition::~StashPendingSizeAndPosition(
        NotesManagerTraceLogging::StashPendingSizeAndPosition *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::StashPendingSizeAndPosition::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
