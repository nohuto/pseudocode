/*
 * XREFs of ??1CAutoDestItemsList@@QAE@XZ @ 0x699730A5
 * Callers:
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UAGJIIJPAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x69BCA4E0 (-OnAsyncResetTaskComplete@CObservableItemCollection@@UAGJIIJPAV-$CLocalSimpleArray@UTranslateRes.c)
 *     ?ProcessResetEvent@@YGXIIPAUINotificationDispatcher@@PAUIItemCollection@@PAVCObservableItemCollectionSink@@PAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x69BCAE5A (-ProcessResetEvent@@YGXIIPAUINotificationDispatcher@@PAUIItemCollection@@PAVCObservableItemColle.c)
 *     ??0CCopyMoveToEnumeration@@QAE@_N@Z @ 0x69C7285B (--0CCopyMoveToEnumeration@@QAE@_N@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CAutoDestItemsList::~CAutoDestItemsList(CAutoDestItemsList *this)
{
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 2);
}
