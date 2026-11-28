/*
 * XREFs of ?_Xran@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@IEBAXXZ @ 0x180158EB4
 * Callers:
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x180158900 (-GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180234D28 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 */

void __noreturn std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Xran()
{
  std::_Xout_of_range("invalid vector<T> subscript");
}
