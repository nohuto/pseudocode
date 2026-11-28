/*
 * XREFs of ??1SetFocusToAnotherView@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257C78
 * Callers:
 *     ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x1802788B0 (-_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z.c)
 *     _NotesManager::_SetFocusToAnotherView_::_1_::dtor$0 @ 0x180278BE0 (_NotesManager--_SetFocusToAnotherView_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802595D0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::SetFocusToAnotherView::~SetFocusToAnotherView(
        NotesManagerTraceLogging::SetFocusToAnotherView *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::SetFocusToAnotherView::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
