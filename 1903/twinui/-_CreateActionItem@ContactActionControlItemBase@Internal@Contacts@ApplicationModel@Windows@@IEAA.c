/*
 * XREFs of ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801DFA24
 * Callers:
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801DC9A0 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801DFCF0 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18002AFB4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18006CC34 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180121228 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z @ 0x1801DDADC (-CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z.c)
 *     ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DF158 (-HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA_NPEBG@Z @ 0x1801E0300 (-_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18042CC04 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this,
        HSTRING hstrActivationContext)
{
  AgileGitPtr *p_gpShellItem; // r12
  const wchar_t *StringRawBuffer; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v5; // rcx
  int v6; // eax
  IDLHID v7; // ecx
  _ITEMIDLIST_ABSOLUTE *v8; // r8
  IContactInternal2 *ptr; // rbx
  const wchar_t *v10; // rax
  bool v11; // r13
  unsigned __int64 i; // r15
  int v13; // eax
  HSTRING__ *hstr; // rcx
  PCWSTR v15; // rax
  HSTRING__ *v16; // rcx
  HSTRING__ *v17; // rax
  IShellItem *v18; // rsi
  const wchar_t *v19; // rdi
  const wchar_t *v20; // rbx
  const wchar_t *v21; // rax
  AgileReferenceOptions v22; // edx
  Microsoft::WRL::Wrappers::HString strUserName; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IContactInternal2> spContactInternal2; // [rsp+38h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spPropStore; // [rsp+40h] [rbp-38h] BYREF
  HSTRING v26; // [rsp+48h] [rbp-30h]
  const wchar_t *v27; // [rsp+50h] [rbp-28h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDescription; // [rsp+58h] [rbp-20h] BYREF
  unsigned int cchActionId; // [rsp+C0h] [rbp+48h] BYREF
  HSTRING string; // [rsp+C8h] [rbp+50h]
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+D0h] [rbp+58h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spShellItemWithAction; // [rsp+D8h] [rbp+60h] BYREF

  string = hstrActivationContext;
  p_gpShellItem = &this->_gpShellItem;
  if ( this->_gpShellItem.m_agileRef.ptr_ )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(this->_strActionId.hstr_, 0LL);
    if ( !Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_IsExcludedFromHistory(
            v5,
            StringRawBuffer) )
    {
      spShellItem.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
      if ( p_gpShellItem->m_agileRef.ptr_ )
      {
        v6 = Microsoft::WRL::AgileRef::InternalResolve(
               &p_gpShellItem->m_agileRef,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&spShellItem.ptr_);
      }
      else
      {
        spShellItem.ptr_ = 0LL;
        v6 = -2147024809;
      }
      if ( v6 >= 0 )
      {
        spPropStore.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropStore);
        if ( (int)HiddenProperties_GetPropStoreFromItem(v7, spShellItem.ptr_, v8, (void **)&spPropStore.ptr_) < 0 )
        {
          spContactInternal2.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactInternal2);
          if ( ((__int64 (__fastcall *)(Windows::ApplicationModel::Contacts::IContact2 *, GUID *, Microsoft::WRL::ComPtr<IContactInternal2> *))this->_spContact.ptr_->QueryInterface)(
                 this->_spContact.ptr_,
                 &GUID_811233d1_3151_4e14_83da_ad47404c0b41,
                 &spContactInternal2) >= 0 )
          {
            ptr = spContactInternal2.ptr_;
            WindowsDeleteString(0LL);
            strUserName.hstr_ = 0LL;
            if ( ptr->GetDisplayNameForDefaultUserLocale(ptr, &strUserName.hstr_) >= 0 )
            {
              v10 = WindowsGetStringRawBuffer(this->_strActionId.hstr_, &cchActionId);
              v27 = v10;
              v11 = 0;
              for ( i = 0LL; i < 6; ++i )
              {
                if ( v11 )
                  break;
                v13 = CompareStringOrdinal(
                        v10,
                        cchActionId,
                        Windows::ApplicationModel::Contacts::Internal::c_rgActionTypes[i].pszActionId,
                        -1,
                        1);
                v11 = v13 == 2;
                if ( v13 == 2 )
                {
                  hstr = this->_strDisplayData.hstr_;
                  memset(&spszDescription, 0, sizeof(spszDescription));
                  v15 = WindowsGetStringRawBuffer(hstr, 0LL);
                  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                              &spszDescription,
                              (HMODULE)&CLSID_OpenControlPanel,
                              Windows::ApplicationModel::Contacts::Internal::c_rgActionTypes[i].nActionDescriptionId,
                              v15) >= 0 )
                  {
                    v16 = this->_strServiceQualifiedActionId.hstr_;
                    spShellItemWithAction.ptr_ = 0LL;
                    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(v16, 0LL) )
                      v17 = this->_strServiceQualifiedActionId.hstr_;
                    else
                      v17 = this->_strActionId.hstr_;
                    v26 = v17;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItemWithAction);
                    v18 = spShellItem.ptr_;
                    v19 = WindowsGetStringRawBuffer(strUserName.hstr_, 0LL);
                    v20 = WindowsGetStringRawBuffer(string, 0LL);
                    v21 = WindowsGetStringRawBuffer(v26, 0LL);
                    if ( (int)CreateShellItemWithActionInformation(
                                v18,
                                v21,
                                v20,
                                v19,
                                spszDescription._pszStringData,
                                &spShellItemWithAction.ptr_) >= 0 )
                    {
                      StoreItemInHistory(spShellItemWithAction.ptr_);
                      AgileGitPtr::Initialize(
                        p_gpShellItem,
                        v22,
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        spShellItemWithAction.ptr_);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItemWithAction);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDescription);
                }
                v10 = v27;
              }
            }
            WindowsDeleteString(strUserName.hstr_);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactInternal2);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropStore);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
    }
  }
}
