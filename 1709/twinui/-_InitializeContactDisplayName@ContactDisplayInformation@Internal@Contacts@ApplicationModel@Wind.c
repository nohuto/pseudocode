/*
 * XREFs of ?_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x18021A590
 * Callers:
 *     ?_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact@345@PEAUIContactsListManager@2345@@Z @ 0x18021A850 (-_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x18021A7E4 (-_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@Applicatio.c)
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
  HRESULT v12; // eax
  HSTRING__ *v13; // rcx
  HSTRING__ *v14; // rcx
  IContactInternal2 *v15; // rdi
  Microsoft::WRL::ComPtr<IContactInternal2> spContactInternal2; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::HString strYomiGivenName; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::Wrappers::HString strYomiFamilyName; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::Wrappers::HString strLastName; // [rsp+88h] [rbp+48h] BYREF
  Microsoft::WRL::Wrappers::HString strFirstName; // [rsp+90h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContactName> spContactName; // [rsp+98h] [rbp+58h] BYREF

  spContactName.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContactName);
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
LABEL_28:
      WindowsDeleteString(strFirstName.hstr_);
      goto LABEL_29;
    }
    v6 = spContactName.ptr_;
    strLastName.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    strLastName.hstr_ = 0LL;
    v4 = v6->get_LastName(v6, &strLastName.hstr_);
    if ( v4 < 0 )
    {
LABEL_27:
      WindowsDeleteString(strLastName.hstr_);
      goto LABEL_28;
    }
    v7 = spContactName.ptr_;
    WindowsDeleteString(0LL);
    strYomiGivenName.hstr_ = 0LL;
    v4 = v7->get_YomiGivenName(v7, &strYomiGivenName.hstr_);
    if ( v4 < 0 )
    {
LABEL_26:
      WindowsDeleteString(strYomiGivenName.hstr_);
      goto LABEL_27;
    }
    v8 = spContactName.ptr_;
    strYomiFamilyName.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    strYomiFamilyName.hstr_ = 0LL;
    v4 = v8->get_YomiFamilyName(v8, &strYomiFamilyName.hstr_);
    if ( v4 < 0 )
    {
LABEL_25:
      WindowsDeleteString(strYomiFamilyName.hstr_);
      goto LABEL_26;
    }
    spContactInternal2.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContactInternal2);
    v4 = pContact->QueryInterface(pContact, &GUID_811233d1_3151_4e14_83da_ad47404c0b41, (void **)&spContactInternal2);
    if ( v4 < 0 )
    {
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContactInternal2);
      goto LABEL_25;
    }
    hstr = strFirstName.hstr_;
    v10 = strLastName.hstr_;
    if ( strFirstName.hstr_ && strLastName.hstr_ )
    {
      v11 = spContactInternal2.ptr_;
      WindowsDeleteString(this->_strDisplayName.hstr_);
      this->_strDisplayName.hstr_ = 0LL;
      v12 = v11->GetDisplayNameForDefaultUserLocale(v11, &this->_strDisplayName.hstr_);
LABEL_23:
      v4 = v12;
      goto LABEL_24;
    }
    if ( strYomiFamilyName.hstr_ )
    {
      if ( strYomiGivenName.hstr_ )
      {
        if ( !strFirstName.hstr_ )
          goto LABEL_13;
        goto LABEL_21;
      }
    }
    else if ( strYomiGivenName.hstr_ )
    {
      if ( !strFirstName.hstr_ )
        goto LABEL_22;
      goto LABEL_21;
    }
    if ( strYomiFamilyName.hstr_ )
    {
LABEL_13:
      if ( strLastName.hstr_ )
      {
LABEL_14:
        v13 = this->_strDisplayName.hstr_;
        strLastName.hstr_ = 0LL;
        WindowsDeleteString(v13);
        this->_strDisplayName.hstr_ = v10;
        goto LABEL_24;
      }
LABEL_22:
      v15 = spContactInternal2.ptr_;
      WindowsDeleteString(this->_strDisplayName.hstr_);
      this->_strDisplayName.hstr_ = 0LL;
      v12 = v15->GetYomiDisplayNameForDefaultUserLocale(v15, &this->_strDisplayName.hstr_);
      goto LABEL_23;
    }
    if ( !strFirstName.hstr_ )
    {
      if ( !strLastName.hstr_ )
      {
        v12 = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayNameFromJobInfo(
                this,
                pContact);
        goto LABEL_23;
      }
      goto LABEL_14;
    }
LABEL_21:
    v14 = this->_strDisplayName.hstr_;
    strFirstName.hstr_ = 0LL;
    WindowsDeleteString(v14);
    this->_strDisplayName.hstr_ = hstr;
    goto LABEL_24;
  }
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContactName);
  return (unsigned int)v4;
}
