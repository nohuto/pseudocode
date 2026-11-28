/*
 * XREFs of ??1HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802B0F0C
 * Callers:
 *     ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x1802CC264 (-_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_HandleMainWindowPositionChanged_::_1_::dtor$0 @ 0x1802CC3AA (_NotesManager--_HandleMainWindowPositionChanged_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006A60C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::HandleMainWindowPositionChanged::~HandleMainWindowPositionChanged(
        NotesManagerTraceLogging::HandleMainWindowPositionChanged *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::HandleMainWindowPositionChanged::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
