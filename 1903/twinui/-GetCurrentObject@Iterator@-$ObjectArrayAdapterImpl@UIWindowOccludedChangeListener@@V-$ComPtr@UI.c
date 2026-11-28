/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180018490
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run @ 0x180016FC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800183D0 (-InternalRelease@-$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::GetCurrentObject(
        details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener> >::Iterator *this)
{
  IWindowOccludedChangeListener *ptr; // rcx
  const details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener> > *i; // rcx
  IObjectArray *v4; // rdi
  HRESULT v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  ptr = this->m_currentObject.ptr_;
  if ( ptr )
  {
    this->m_currentObject.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  for ( i = this->m_adapter; this->m_index < i->m_count; i = this->m_adapter )
  {
    v4 = i->m_objectArray.ptr_;
    Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::InternalRelease(&this->m_currentObject);
    v5 = v4->GetAt(v4, this->m_index, &GUID_3d2acb9f_0690_4569_b33a_da2d10adff4f, (void **)&this->m_currentObject.ptr_);
    if ( v5 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(retaddr, 0x35u, "Shell\\inc\\ObjectArrayAdapter.h", v5);
    ++this->m_index;
  }
}
