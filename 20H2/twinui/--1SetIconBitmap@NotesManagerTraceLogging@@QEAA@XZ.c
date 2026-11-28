/*
 * XREFs of ??1SetIconBitmap@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802B15E8
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x1802CF840 (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 *     _NotesManager::_SetIconBitmap_::_1_::dtor$0 @ 0x1802CFABE (_NotesManager--_SetIconBitmap_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006A60C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::SetIconBitmap::~SetIconBitmap(NotesManagerTraceLogging::SetIconBitmap *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::SetIconBitmap::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
