/*
 * XREFs of ??1SetIconBitmap@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257CF0
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x180278C10 (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 *     _NotesManager::_SetIconBitmap_::_1_::dtor$0 @ 0x180278E75 (_NotesManager--_SetIconBitmap_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802595D0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::SetIconBitmap::~SetIconBitmap(NotesManagerTraceLogging::SetIconBitmap *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::SetIconBitmap::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
