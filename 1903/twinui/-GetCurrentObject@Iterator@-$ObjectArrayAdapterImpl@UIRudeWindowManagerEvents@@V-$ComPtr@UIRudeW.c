/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V?$ComPtr@UIRudeWindowManagerEvents@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18009C944
 * Callers:
 *     _lambda_6c56532664adc161c6f3b171024301e1_::operator() @ 0x18009C800 (_lambda_6c56532664adc161c6f3b171024301e1_--operator().c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V?$ComPtr@UIRudeWindowManagerEvents@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x18009C90C (--0Iterator@-$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V-$ComPtr@UIRudeWindowManagerEve.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall details::ObjectArrayAdapterImpl<IRudeWindowManagerEvents,Microsoft::WRL::ComPtr<IRudeWindowManagerEvents>>::Iterator::GetCurrentObject(
        details::ObjectArrayAdapterImpl<IRudeWindowManagerEvents,Microsoft::WRL::ComPtr<IRudeWindowManagerEvents> >::Iterator *this)
{
  Microsoft::WRL::ComPtr<IRudeWindowManagerEvents> *p_m_currentObject; // rdi
  IRudeWindowManagerEvents *ptr; // rcx
  __int64 i; // rdx
  const details::ObjectArrayAdapterImpl<IRudeWindowManagerEvents,Microsoft::WRL::ComPtr<IRudeWindowManagerEvents> > *m_adapter; // rax
  IRudeWindowManagerEvents *v6; // rcx
  IObjectArray *v7; // rsi
  HRESULT v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_m_currentObject = &this->m_currentObject;
  ptr = this->m_currentObject.ptr_;
  if ( ptr )
  {
    p_m_currentObject->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  for ( i = this->m_index; ; this->m_index = i )
  {
    m_adapter = this->m_adapter;
    if ( (unsigned int)i >= m_adapter->m_count )
      break;
    v6 = p_m_currentObject->ptr_;
    v7 = m_adapter->m_objectArray.ptr_;
    if ( p_m_currentObject->ptr_ )
    {
      p_m_currentObject->ptr_ = 0LL;
      v6->Release(v6);
      i = this->m_index;
    }
    v8 = v7->GetAt(v7, i, &GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f, (void **)&p_m_currentObject->ptr_);
    if ( v8 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(retaddr, 0x35u, "Shell\\inc\\ObjectArrayAdapter.h", v8);
    i = this->m_index + 1;
  }
}
