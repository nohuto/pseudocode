/*
 * XREFs of ??1HandleMainWindowIconic@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDCFC
 * Callers:
 *     ?_HandleMainWindowIconic@NotesManager@@AEAAJXZ @ 0x1802FD568 (-_HandleMainWindowIconic@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_HandleMainWindowIconic_::_1_::dtor$0 @ 0x1802FD6B1 (_NotesManager--_HandleMainWindowIconic_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002BF6C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::HandleMainWindowIconic::~HandleMainWindowIconic(
        NotesManagerTraceLogging::HandleMainWindowIconic *this)
{
  this->__vftable = (NotesManagerTraceLogging::HandleMainWindowIconic_vtbl *)NotesManagerTraceLogging::HandleMainWindowIconic::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
