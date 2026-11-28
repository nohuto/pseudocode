/*
 * XREFs of ?_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x1801DA13C
 * Callers:
 *     ?_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact@345@PEAUIContactsListManager@2345@@Z @ 0x1801DA484 (-_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x1801DA410 (-_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@Applicatio.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayName(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this,
        Windows::ApplicationModel::Contacts::IContact2 *pContact)
{
  int v4; // edi
  Windows::ApplicationModel::Contacts::IContactName *ptr; // rbx
  Windows::ApplicationModel::Contacts::IContactName *v6; // rbx
  Windows::ApplicationModel::Contacts::IContactName *v7; // rbx
  Windows::ApplicationModel::Contacts::IContactName *v8; // rbx
  HSTRING__ *hstr; // r14
  HSTRING__ *v10; // rbx
  IContactInternal2 *v11; // rdi
  Microsoft::WRL::Wrappers::HString *p_strDisplayName; // rbx
  HRESULT (__fastcall *GetDisplayNameForDefaultUserLocale)(IContactInternal2 *, HSTRING__ **); // rax
  HSTRING__ *v14; // rcx
  IContactInternal2 *v15; // rbx
  HRESULT v16; // eax
  HSTRING__ *v17; // rcx
  Microsoft::WRL::ComPtr<IContactInternal2> spContactInternal2; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::HString strYomiGivenName; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::Wrappers::HString strYomiFamilyName; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::Wrappers::HString strLastName; // [rsp+88h] [rbp+48h] BYREF
  Microsoft::WRL::Wrappers::HString strFirstName; // [rsp+90h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContactName> spContactName; // [rsp+98h] [rbp+58h] BYREF

  spContactName.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactName);
  v4 = pContact->QueryInterface(pContact, &GUID_f404e97b_9034_453c_8ebf_140a38c86f1d, (void **)&spContactName);
  if ( v4 >= 0 )
  {
    ptr = spContactName.ptr_;
    strFirstName.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    strFirstName.hstr_ = 0LL;
    v4 = ptr->get_FirstName(ptr, &strFirstName.hstr_);
    if ( v4 < 0 )
    {
LABEL_32:
      WindowsDeleteString(strFirstName.hstr_);
      goto LABEL_33;
    }
    v6 = spContactName.ptr_;
    strLastName.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    strLastName.hstr_ = 0LL;
    v4 = v6->get_LastName(v6, &strLastName.hstr_);
    if ( v4 < 0 )
    {
LABEL_31:
      WindowsDeleteString(strLastName.hstr_);
      goto LABEL_32;
    }
    v7 = spContactName.ptr_;
    WindowsDeleteString(0LL);
    strYomiGivenName.hstr_ = 0LL;
    v4 = v7->get_YomiGivenName(v7, &strYomiGivenName.hstr_);
    if ( v4 < 0 )
    {
LABEL_30:
      WindowsDeleteString(strYomiGivenName.hstr_);
      goto LABEL_31;
    }
    v8 = spContactName.ptr_;
    strYomiFamilyName.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    strYomiFamilyName.hstr_ = 0LL;
    v4 = v8->get_YomiFamilyName(v8, &strYomiFamilyName.hstr_);
    if ( v4 < 0 )
    {
LABEL_29:
      WindowsDeleteString(strYomiFamilyName.hstr_);
      goto LABEL_30;
    }
    spContactInternal2.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactInternal2);
    v4 = pContact->QueryInterface(pContact, &GUID_811233d1_3151_4e14_83da_ad47404c0b41, (void **)&spContactInternal2);
    if ( v4 < 0 )
    {
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactInternal2);
      goto LABEL_29;
    }
    hstr = strFirstName.hstr_;
    v10 = strLastName.hstr_;
    if ( strFirstName.hstr_ && strLastName.hstr_ )
    {
      v11 = spContactInternal2.ptr_;
      p_strDisplayName = &this->_strDisplayName;
      WindowsDeleteString(this->_strDisplayName.hstr_);
      this->_strDisplayName.hstr_ = 0LL;
      GetDisplayNameForDefaultUserLocale = v11->GetDisplayNameForDefaultUserLocale;
LABEL_26:
      v16 = GetDisplayNameForDefaultUserLocale(v11, &p_strDisplayName->hstr_);
      goto LABEL_27;
    }
    if ( strYomiFamilyName.hstr_ )
    {
      if ( strYomiGivenName.hstr_ )
      {
        if ( !strFirstName.hstr_ )
        {
          v14 = this->_strDisplayName.hstr_;
          if ( !strLastName.hstr_ )
          {
            v15 = spContactInternal2.ptr_;
            WindowsDeleteString(v14);
            this->_strDisplayName.hstr_ = 0LL;
            v16 = v15->GetYomiDisplayNameForDefaultUserLocale(v15, &this->_strDisplayName.hstr_);
LABEL_27:
            v4 = v16;
            goto LABEL_28;
          }
          goto LABEL_22;
        }
LABEL_24:
        v17 = this->_strDisplayName.hstr_;
        strFirstName.hstr_ = 0LL;
        WindowsDeleteString(v17);
        this->_strDisplayName.hstr_ = hstr;
        goto LABEL_28;
      }
    }
    else if ( strYomiGivenName.hstr_ )
    {
      if ( strFirstName.hstr_ )
        goto LABEL_24;
      goto LABEL_25;
    }
    if ( !strYomiFamilyName.hstr_ )
    {
      if ( strFirstName.hstr_ )
        goto LABEL_24;
      if ( !strLastName.hstr_ )
      {
        v16 = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayNameFromJobInfo(
                this,
                pContact);
        goto LABEL_27;
      }
LABEL_21:
      v14 = this->_strDisplayName.hstr_;
LABEL_22:
      strLastName.hstr_ = 0LL;
      WindowsDeleteString(v14);
      this->_strDisplayName.hstr_ = v10;
      goto LABEL_28;
    }
    if ( strLastName.hstr_ )
      goto LABEL_21;
LABEL_25:
    v11 = spContactInternal2.ptr_;
    p_strDisplayName = &this->_strDisplayName;
    WindowsDeleteString(this->_strDisplayName.hstr_);
    this->_strDisplayName.hstr_ = 0LL;
    GetDisplayNameForDefaultUserLocale = v11->GetYomiDisplayNameForDefaultUserLocale;
    goto LABEL_26;
  }
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactName);
  return (unsigned int)v4;
}
