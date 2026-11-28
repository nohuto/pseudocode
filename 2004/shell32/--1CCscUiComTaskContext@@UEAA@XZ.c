/*
 * XREFs of ??1CCscUiComTaskContext@@UEAA@XZ @ 0x18020DF18
 * Callers:
 *     __QueryConnectionAndDisplayStateFromItem_::_1_::dtor$0 @ 0x180264C4D (__QueryConnectionAndDisplayStateFromItem_--_1_--dtor$0.c)
 *     __QueryConnectionStateFromItem_::_1_::dtor$0 @ 0x180264D86 (__QueryConnectionStateFromItem_--_1_--dtor$0.c)
 *     _CscTransitionItemsOffline_::_1_::dtor$0 @ 0x18043BD83 (_CscTransitionItemsOffline_--_1_--dtor$0.c)
 *     _CscTransitionItemsOnline_::_1_::dtor$0 @ 0x18043C02B (_CscTransitionItemsOnline_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CCscUiComTaskContext::~CCscUiComTaskContext(CCscUiComTaskContext *this)
{
  *(_QWORD *)this = &CComTaskContext::`vftable';
}
