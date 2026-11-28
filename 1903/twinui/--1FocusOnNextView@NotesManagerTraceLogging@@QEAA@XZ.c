/*
 * XREFs of ??1FocusOnNextView@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDBF4
 * Callers:
 *     ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802FB74C (-_FocusOnNextView@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     _NotesManager::_FocusOnNextView_::_1_::dtor$0 @ 0x1802FB9AA (_NotesManager--_FocusOnNextView_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002BF6C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::FocusOnNextView::~FocusOnNextView(
        NotesManagerTraceLogging::FocusOnNextView *this)
{
  this->__vftable = (NotesManagerTraceLogging::FocusOnNextView_vtbl *)NotesManagerTraceLogging::FocusOnNextView::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
