/*
 * XREFs of ??1?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAA@XZ @ 0x18023A1D8
 * Callers:
 *     _CaptureEngine::_ApplySingleItemFilter_::_1_::dtor$0 @ 0x18023A8BE (_CaptureEngine--_ApplySingleItemFilter_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAXXZ @ 0x18023B2C0 (-_Tidy@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIE.c)
 */

void __fastcall std::deque<std::shared_ptr<IUIElementSnapshot const>>::~deque<std::shared_ptr<IUIElementSnapshot const>>(
        void **a1)
{
  std::deque<std::shared_ptr<IUIElementSnapshot const>>::_Tidy();
  operator delete(*a1);
  *a1 = 0LL;
}
