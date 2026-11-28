/*
 * XREFs of ??1HandleMainWindowRestore@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257700
 * Callers:
 *     ?_HandleMainWindowRestore@NotesManager@@AEAAJXZ @ 0x180275670 (-_HandleMainWindowRestore@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_HandleMainWindowRestore_::_1_::dtor$0 @ 0x1802757B9 (_NotesManager--_HandleMainWindowRestore_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802595D0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::HandleMainWindowRestore::~HandleMainWindowRestore(
        NotesManagerTraceLogging::HandleMainWindowRestore *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::HandleMainWindowRestore::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
