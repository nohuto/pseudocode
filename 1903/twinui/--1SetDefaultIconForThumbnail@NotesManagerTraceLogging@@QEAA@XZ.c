/*
 * XREFs of ??1SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE34C
 * Callers:
 *     ?_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x180300848 (-_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 *     _NotesManager::_SetDefaultIconForThumbnail_::_1_::dtor$0 @ 0x180300A61 (_NotesManager--_SetDefaultIconForThumbnail_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002BF6C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::SetDefaultIconForThumbnail::~SetDefaultIconForThumbnail(
        NotesManagerTraceLogging::SetDefaultIconForThumbnail *this)
{
  this->__vftable = (NotesManagerTraceLogging::SetDefaultIconForThumbnail_vtbl *)NotesManagerTraceLogging::SetDefaultIconForThumbnail::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
