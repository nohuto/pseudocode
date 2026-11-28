/*
 * XREFs of ??1SetFocusToAnotherView@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DD388
 * Callers:
 *     ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x1802FFAE0 (-_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z.c)
 *     _NotesManager::_SetFocusToAnotherView_::_1_::dtor$0 @ 0x1802FFE19 (_NotesManager--_SetFocusToAnotherView_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800482EC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::SetFocusToAnotherView::~SetFocusToAnotherView(
        NotesManagerTraceLogging::SetFocusToAnotherView *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::SetFocusToAnotherView::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
