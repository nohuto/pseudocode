/*
 * XREFs of ??1HandleMainWindowIconic@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802BFFA4
 * Callers:
 *     ?_HandleMainWindowIconic@NotesManager@@AEAAJXZ @ 0x1802DD098 (-_HandleMainWindowIconic@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_HandleMainWindowIconic_::_1_::dtor$0 @ 0x1802DD1E1 (_NotesManager--_HandleMainWindowIconic_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001E8A0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::HandleMainWindowIconic::~HandleMainWindowIconic(
        NotesManagerTraceLogging::HandleMainWindowIconic *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::HandleMainWindowIconic::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
