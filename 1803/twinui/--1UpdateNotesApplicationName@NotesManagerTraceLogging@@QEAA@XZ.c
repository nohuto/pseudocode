/*
 * XREFs of ??1UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAA@XZ @ 0x180258010
 * Callers:
 *     ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ @ 0x18027B8C4 (-_UpdateNotesApplicationName@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_UpdateNotesApplicationName_::_1_::dtor$0 @ 0x18027B9EC (_NotesManager--_UpdateNotesApplicationName_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802595D0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::UpdateNotesApplicationName::~UpdateNotesApplicationName(
        NotesManagerTraceLogging::UpdateNotesApplicationName *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::UpdateNotesApplicationName::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
