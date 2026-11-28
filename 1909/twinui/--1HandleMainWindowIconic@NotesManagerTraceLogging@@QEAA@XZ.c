/*
 * XREFs of ??1HandleMainWindowIconic@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DCD0C
 * Callers:
 *     ?_HandleMainWindowIconic@NotesManager@@AEAAJXZ @ 0x1802FC5C4 (-_HandleMainWindowIconic@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_HandleMainWindowIconic_::_1_::dtor$0 @ 0x1802FC70D (_NotesManager--_HandleMainWindowIconic_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800482EC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::HandleMainWindowIconic::~HandleMainWindowIconic(
        NotesManagerTraceLogging::HandleMainWindowIconic *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::HandleMainWindowIconic::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
