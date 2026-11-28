/*
 * XREFs of ??1SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C07BC
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x1802E0F60 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 *     _NotesManager::_SetWindowVisibility_::_1_::dtor$4 @ 0x1802E12B6 (_NotesManager--_SetWindowVisibility_--_1_--dtor$4.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001E8A0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::SetWindowVisibilityInternalHide::~SetWindowVisibilityInternalHide(
        NotesManagerTraceLogging::SetWindowVisibilityInternalHide *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::SetWindowVisibilityInternalHide::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
