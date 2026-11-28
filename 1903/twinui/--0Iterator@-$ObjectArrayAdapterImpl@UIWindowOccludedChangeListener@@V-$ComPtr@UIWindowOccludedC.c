/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x180017100
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run @ 0x180016FC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::Iterator(
        details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener> >::Iterator *this,
        details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener> > *const adapter,
        unsigned int index)
{
  IWindowOccludedChangeListener *ptr; // rcx
  IObjectArray *v5; // rsi
  IWindowOccludedChangeListener *v6; // rcx
  HRESULT v7; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  this->m_index = index;
  this->m_currentObject.ptr_ = 0LL;
  this->m_adapter = adapter;
  ptr = this->m_currentObject.ptr_;
  if ( ptr )
  {
    this->m_currentObject.ptr_ = 0LL;
    ptr->Release(ptr);
    adapter = (details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener> > *const)this->m_adapter;
  }
  for ( ;
        this->m_index < adapter->m_count;
        adapter = (details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener> > *const)this->m_adapter )
  {
    v5 = adapter->m_objectArray.ptr_;
    v6 = this->m_currentObject.ptr_;
    if ( v6 )
    {
      this->m_currentObject.ptr_ = 0LL;
      v6->Release(v6);
    }
    v7 = v5->GetAt(v5, this->m_index, &GUID_3d2acb9f_0690_4569_b33a_da2d10adff4f, (void **)&this->m_currentObject.ptr_);
    if ( v7 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(retaddr, 0x35u, "Shell\\inc\\ObjectArrayAdapter.h", v7);
    ++this->m_index;
  }
}
