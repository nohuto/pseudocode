/*
 * XREFs of ??1HandleViewPendingWork@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C0054
 * Callers:
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802DDD84 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     _NotesManager::_HandleViewPendingWork_::_1_::dtor$0 @ 0x1802DE055 (_NotesManager--_HandleViewPendingWork_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001E8A0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::HandleViewPendingWork::~HandleViewPendingWork(
        NotesManagerTraceLogging::HandleViewPendingWork *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::HandleViewPendingWork::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
