/*
 * XREFs of ??1HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802B0404
 * Callers:
 *     ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ @ 0x1802CB9C4 (-_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_HandlePenWorkspaceThumbnailBufferChange_::_1_::dtor$0 @ 0x1802CBC31 (_NotesManager--_HandlePenWorkspaceThumbnailBufferChange_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180081B1C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::~HandlePenWorkspaceThumbnailBufferChange(
        NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
