/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180370944
 * Callers:
 *     _lambda_4eac433ba236deffb381b6a9968cdb22_::operator() @ 0x180370494 (_lambda_4eac433ba236deffb381b6a9968cdb22_--operator().c)
 *     _lambda_932fabe70d9c42a2969d1b7f629c55e7_::operator() @ 0x180370574 (_lambda_932fabe70d9c42a2969d1b7f629c55e7_--operator().c)
 *     ?WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z @ 0x180370E40 (-WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::Iterator::GetCurrentObject(
        details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification> >::Iterator *this)
{
  Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification> *p_m_currentObject; // rsi
  const details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification> > *i; // rcx
  IObjectArray *ptr; // rbx
  HRESULT v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_m_currentObject = &this->m_currentObject;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_currentObject);
  for ( i = this->m_adapter; this->m_index < i->m_count; i = this->m_adapter )
  {
    ptr = i->m_objectArray.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_m_currentObject);
    v5 = ptr->GetAt(ptr, this->m_index, &GUID_374fdd79_cca2_4be4_a49d_0508c29743bc, (void **)&p_m_currentObject->ptr_);
    if ( v5 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(retaddr, 0x35u, "Shell\\inc\\ObjectArrayAdapter.h", v5);
    ++this->m_index;
  }
}
