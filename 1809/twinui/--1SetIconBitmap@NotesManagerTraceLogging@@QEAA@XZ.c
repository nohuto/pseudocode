/*
 * XREFs of ??1SetIconBitmap@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C06B4
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x1802E07CC (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 *     _NotesManager::_SetIconBitmap_::_1_::dtor$0 @ 0x1802E0A49 (_NotesManager--_SetIconBitmap_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001E8A0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::SetIconBitmap::~SetIconBitmap(NotesManagerTraceLogging::SetIconBitmap *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::SetIconBitmap::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
