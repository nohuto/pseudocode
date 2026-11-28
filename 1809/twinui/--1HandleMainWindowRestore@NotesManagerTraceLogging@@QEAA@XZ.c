/*
 * XREFs of ??1HandleMainWindowRestore@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802BFFFC
 * Callers:
 *     ?_HandleMainWindowRestore@NotesManager@@AEAAJXZ @ 0x1802DD358 (-_HandleMainWindowRestore@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_HandleMainWindowRestore_::_1_::dtor$0 @ 0x1802DD4A1 (_NotesManager--_HandleMainWindowRestore_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001E8A0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::HandleMainWindowRestore::~HandleMainWindowRestore(
        NotesManagerTraceLogging::HandleMainWindowRestore *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::HandleMainWindowRestore::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
