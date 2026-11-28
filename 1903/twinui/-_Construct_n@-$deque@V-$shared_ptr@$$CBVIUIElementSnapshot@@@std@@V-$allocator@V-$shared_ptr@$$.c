/*
 * XREFs of ?_Construct_n@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAX_KAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023BC4C
 * Callers:
 *     ?_ApplySingleItemFilter@CaptureEngine@@AEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@AEBV23@@Z @ 0x18023B998 (-_ApplySingleItemFilter@CaptureEngine@@AEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUta.c)
 * Callees:
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x18023B464 (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@s.c)
 *     ?_Insert_n@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAXV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@2@_KAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023BFA4 (-_Insert_n@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBV.c)
 */

void __fastcall std::deque<std::shared_ptr<IUIElementSnapshot const>>::_Construct_n(
        std::deque<std::shared_ptr<IUIElementSnapshot const >> *this,
        unsigned __int64 _Val,
        const std::shared_ptr<IUIElementSnapshot const > *_Count)
{
  unsigned __int64 Myoff; // rdx
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *v6; // rax
  unsigned __int64 v7; // r8
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > v8; // [rsp+28h] [rbp-40h] BYREF
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > v9; // [rsp+40h] [rbp-28h] BYREF

  Myoff = this->_Myoff;
  v8._Mynextiter = 0LL;
  v8._Myproxy = this->_Myproxy;
  v8._Myoff = Myoff;
  try
  {
    std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>(
      &v9,
      &v8);
    std::deque<std::shared_ptr<IUIElementSnapshot const>>::_Insert_n(this, v6, v7, _Count);
  }
  catch ( ... )
  {
    std::deque<std::shared_ptr<IUIElementSnapshot const>>::_Tidy(this);
    throw;
  }
}
