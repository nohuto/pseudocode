/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V?$ComPtr@UIGlobalRudeWindowNotifications@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18009E724
 * Callers:
 *     _lambda_398fb67699395cd942e813120536bcb8_::operator() @ 0x18009E5D0 (_lambda_398fb67699395cd942e813120536bcb8_--operator().c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V?$ComPtr@UIGlobalRudeWindowNotifications@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x18009E6EC (--0Iterator@-$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V-$ComPtr@UIGlobalRudeWind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications>>::Iterator::GetCurrentObject(
        details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications> >::Iterator *this)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *p_m_currentObject; // rsi
  IGlobalRudeWindowNotifications *ptr; // rcx
  const details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications> > *i; // rcx
  IObjectArray *v5; // rbx
  HRESULT v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_m_currentObject = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_currentObject;
  ptr = this->m_currentObject.ptr_;
  if ( ptr )
  {
    p_m_currentObject->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  for ( i = this->m_adapter; this->m_index < i->m_count; i = this->m_adapter )
  {
    v5 = i->m_objectArray.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(p_m_currentObject);
    v6 = v5->GetAt(v5, this->m_index, &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413, (void **)&p_m_currentObject->ptr_);
    if ( v6 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(retaddr, 0x35u, "Shell\\inc\\ObjectArrayAdapter.h", v6);
    ++this->m_index;
  }
}
