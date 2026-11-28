/*
 * XREFs of ??1?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAA@XZ @ 0x18023B548
 * Callers:
 *     _CaptureEngine::_ApplySingleItemFilter_::_1_::dtor$0 @ 0x18023BC2E (_CaptureEngine--_ApplySingleItemFilter_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAXXZ @ 0x18023C630 (-_Tidy@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIE.c)
 */

void __fastcall std::deque<std::shared_ptr<IUIElementSnapshot const>>::~deque<std::shared_ptr<IUIElementSnapshot const>>(
        std::deque<std::shared_ptr<IUIElementSnapshot const >> *this)
{
  std::deque<std::shared_ptr<IUIElementSnapshot const>>::_Tidy(this);
  operator delete(this->_Myproxy);
  this->_Myproxy = 0LL;
}
