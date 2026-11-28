/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180026EF8
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00___ @ 0x180026D64 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00___.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x180026EC0 (--0Iterator@-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Micr.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ec9e5c3622ce616cba2f09f680028545___ @ 0x18009A3F0 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_ec9e5c3622ce616cba2f09f680028545___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_39e38249e29d251299260812f130a1e7___ @ 0x18009E7A8 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_39e38249e29d251299260812f130a1e7___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject(
        details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> >::Iterator *this)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *p_m_currentObject; // rsi
  IImmersiveMonitor *ptr; // rcx
  const details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> > *i; // rcx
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
    v6 = v5->GetAt(v5, this->m_index, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)&p_m_currentObject->ptr_);
    if ( v6 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(retaddr, 0x35u, "Shell\\inc\\ObjectArrayAdapter.h", v6);
    ++this->m_index;
  }
}
