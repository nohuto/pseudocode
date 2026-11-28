/*
 * XREFs of ??1HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802576D8
 * Callers:
 *     ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x180275528 (-_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_HandleMainWindowPositionChanged_::_1_::dtor$0 @ 0x180275662 (_NotesManager--_HandleMainWindowPositionChanged_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802595D0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::HandleMainWindowPositionChanged::~HandleMainWindowPositionChanged(
        NotesManagerTraceLogging::HandleMainWindowPositionChanged *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::HandleMainWindowPositionChanged::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
