/*
 * XREFs of ??1HandleViewPendingWork@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DCDBC
 * Callers:
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802FD268 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     _NotesManager::_HandleViewPendingWork_::_1_::dtor$0 @ 0x1802FD539 (_NotesManager--_HandleViewPendingWork_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800482EC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::HandleViewPendingWork::~HandleViewPendingWork(
        NotesManagerTraceLogging::HandleViewPendingWork *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::HandleViewPendingWork::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
