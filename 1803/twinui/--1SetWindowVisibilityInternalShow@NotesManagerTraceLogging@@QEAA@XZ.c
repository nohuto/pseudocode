/*
 * XREFs of ??1SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257E08
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x18027934C (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 *     _NotesManager::_SetWindowVisibility_::_1_::dtor$0 @ 0x180279687 (_NotesManager--_SetWindowVisibility_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802595D0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::SetWindowVisibilityInternalShow::~SetWindowVisibilityInternalShow(
        NotesManagerTraceLogging::SetWindowVisibilityInternalShow *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::SetWindowVisibilityInternalShow::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
