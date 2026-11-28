/*
 * XREFs of ?_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXXZ @ 0x1801E036C
 * Callers:
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801DC9A0 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801DFCF0 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_UpdateContactPreference(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this)
{
  AgileGitPtr *p_gpContactPreferenceManager; // rbx
  int v3; // eax
  Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *ptr; // rcx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager> spContactPreferenceManager; // [rsp+30h] [rbp+8h] BYREF

  p_gpContactPreferenceManager = &this->_gpContactPreferenceManager;
  if ( this->_gpContactPreferenceManager.m_agileRef.ptr_ )
  {
    spContactPreferenceManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactPreferenceManager);
    if ( p_gpContactPreferenceManager->m_agileRef.ptr_ )
    {
      v3 = Microsoft::WRL::AgileRef::InternalResolve(
             &p_gpContactPreferenceManager->m_agileRef,
             &GUID_31c489ad_a5a3_4fad_910f_2e792339eed5,
             (void **)&spContactPreferenceManager.ptr_);
      ptr = spContactPreferenceManager.ptr_;
    }
    else
    {
      ptr = 0LL;
      v3 = -2147024809;
      spContactPreferenceManager.ptr_ = 0LL;
    }
    if ( v3 >= 0 )
      ptr->UpdateLastUsedItem(
        ptr,
        this->_strControlId.hstr_,
        &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Microsoft::WRL::CloakedIid<IObjectWithShellItem> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CCustomPropertyProviderWithMapImpl>,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Microsoft::WRL::CloakedIid<IObjectWithShellItem> > >);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactPreferenceManager);
  }
}
