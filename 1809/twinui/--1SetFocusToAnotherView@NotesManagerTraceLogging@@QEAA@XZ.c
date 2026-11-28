/*
 * XREFs of ??1SetFocusToAnotherView@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C0630
 * Callers:
 *     ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x1802E0450 (-_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z.c)
 *     _NotesManager::_SetFocusToAnotherView_::_1_::dtor$0 @ 0x1802E0794 (_NotesManager--_SetFocusToAnotherView_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001E8A0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::SetFocusToAnotherView::~SetFocusToAnotherView(
        NotesManagerTraceLogging::SetFocusToAnotherView *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::SetFocusToAnotherView::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
