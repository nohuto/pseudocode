/*
 * XREFs of ??1TranslateResetEvent@@QEAA@XZ @ 0x1803DB9FC
 * Callers:
 *     _CObservableItemCollection::OnAsyncResetTaskComplete_::_1_::dtor$0 @ 0x1803DF132 (_CObservableItemCollection--OnAsyncResetTaskComplete_--_1_--dtor$0.c)
 *     _ProcessResetEvent_::_1_::dtor$5 @ 0x1803E063E (_ProcessResetEvent_--_1_--dtor$5.c)
 *     _ProcessResetEvent_::_1_::dtor$7 @ 0x1803E064A (_ProcessResetEvent_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

void __fastcall TranslateResetEvent::~TranslateResetEvent(TranslateResetEvent *this)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 1);
}
