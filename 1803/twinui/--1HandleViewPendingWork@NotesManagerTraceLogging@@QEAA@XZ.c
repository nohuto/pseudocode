/*
 * XREFs of ??1HandleViewPendingWork@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257750
 * Callers:
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180276004 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     _NotesManager::_HandleViewPendingWork_::_1_::dtor$0 @ 0x1802762C3 (_NotesManager--_HandleViewPendingWork_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802595D0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::HandleViewPendingWork::~HandleViewPendingWork(
        NotesManagerTraceLogging::HandleViewPendingWork *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::HandleViewPendingWork::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
