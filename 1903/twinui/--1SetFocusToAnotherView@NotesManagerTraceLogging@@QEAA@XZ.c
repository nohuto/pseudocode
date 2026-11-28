/*
 * XREFs of ??1SetFocusToAnotherView@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE378
 * Callers:
 *     ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x180300A80 (-_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z.c)
 *     _NotesManager::_SetFocusToAnotherView_::_1_::dtor$0 @ 0x180300DB9 (_NotesManager--_SetFocusToAnotherView_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002BF6C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::SetFocusToAnotherView::~SetFocusToAnotherView(
        NotesManagerTraceLogging::SetFocusToAnotherView *this)
{
  this->__vftable = (NotesManagerTraceLogging::SetFocusToAnotherView_vtbl *)NotesManagerTraceLogging::SetFocusToAnotherView::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
