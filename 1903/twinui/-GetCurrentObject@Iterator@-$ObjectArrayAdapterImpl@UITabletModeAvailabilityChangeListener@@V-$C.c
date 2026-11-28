/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UITabletModeAvailabilityChangeListener@@V?$ComPtr@UITabletModeAvailabilityChangeListener@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x1803F29EC
 * Callers:
 *     _lambda_8ad3f418415a7c27417d9d19a8e692f2_::operator() @ 0x1803F265C (_lambda_8ad3f418415a7c27417d9d19a8e692f2_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall details::ObjectArrayAdapterImpl<ITabletModeAvailabilityChangeListener,Microsoft::WRL::ComPtr<ITabletModeAvailabilityChangeListener>>::Iterator::GetCurrentObject(
        details::ObjectArrayAdapterImpl<ITabletModeAvailabilityChangeListener,Microsoft::WRL::ComPtr<ITabletModeAvailabilityChangeListener> >::Iterator *this)
{
  Microsoft::WRL::ComPtr<ITabletModeAvailabilityChangeListener> *p_m_currentObject; // rsi
  const details::ObjectArrayAdapterImpl<ITabletModeAvailabilityChangeListener,Microsoft::WRL::ComPtr<ITabletModeAvailabilityChangeListener> > *i; // rcx
  IObjectArray *ptr; // rbx
  HRESULT v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_m_currentObject = &this->m_currentObject;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_currentObject);
  for ( i = this->m_adapter; this->m_index < i->m_count; i = this->m_adapter )
  {
    ptr = i->m_objectArray.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_m_currentObject);
    v5 = ptr->GetAt(ptr, this->m_index, &GUID_2ec6feac_b62e_4499_a136_ffcba5e05f0b, (void **)&p_m_currentObject->ptr_);
    if ( v5 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(retaddr, 0x35u, "shell\\inc\\objectarrayadapter.h", v5);
    ++this->m_index;
  }
}
