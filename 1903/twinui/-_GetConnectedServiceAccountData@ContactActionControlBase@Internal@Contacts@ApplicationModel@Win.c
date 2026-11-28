/*
 * XREFs of ?_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAPEAUHSTRING__@@33@Z @ 0x1801E643C
 * Callers:
 *     ?_CreateItemFromConnectedServiceAccount@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x1801E58E0 (-_CreateItemFromConnectedServiceAccount@ContactActionControlBase@Internal@Contacts@ApplicationMo.c)
 *     ?_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x1801E5A90 (-_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801D32D4 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_GetConnectedServiceAccountData(
        Windows::ApplicationModel::Contacts::IContactConnectedServiceAccount *pConnectedService,
        Windows::ApplicationModel::Contacts::Internal::ContactServiceActions controlSupportedAction,
        Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> *pServiceDescriptions,
        HSTRING__ **phstrServiceId,
        HSTRING__ **phstrServiceUserId,
        Microsoft::WRL::Wrappers::HString *phstrServiceDisplayName)
{
  HSTRING__ **p_hstr; // rax
  HSTRING__ *hstr; // rbx
  HSTRING__ **v8; // r13
  Windows::ApplicationModel::Contacts::IContactConnectedServiceAccount_vtbl *v13; // rax
  int v14; // edi
  const wchar_t *StringRawBuffer; // rax
  unsigned __int64 cchStringData; // rax
  Microsoft::WRL::Details::Dummy v17; // r8
  Windows::Foundation::Collections::IMapView_impl<HSTRING__ *,IInspectable *>_vtbl *v18; // rax
  Windows::ApplicationModel::Contacts::IContactConnectedServiceAccount_vtbl *v19; // rax
  Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription *ptr; // rdi
  Microsoft::WRL::Wrappers::HString *v21; // rcx
  Microsoft::WRL::Wrappers::HString strServiceDisplayName; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HString strServiceUserId; // [rsp+28h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription> spServiceDescription; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> spValue; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::Wrappers::HString strRawServiceId; // [rsp+40h] [rbp-20h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLowerCaseServiceId; // [rsp+48h] [rbp-18h] BYREF
  Windows::ApplicationModel::Contacts::Internal::ContactServiceActions supportedServiceActions; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::Wrappers::HString strServiceId; // [rsp+B8h] [rbp+58h] BYREF

  p_hstr = &phstrServiceDisplayName->hstr_;
  hstr = 0LL;
  v8 = phstrServiceUserId;
  *phstrServiceId = 0LL;
  strRawServiceId.hstr_ = 0LL;
  *v8 = 0LL;
  *p_hstr = 0LL;
  WindowsDeleteString(0LL);
  v13 = pConnectedService->__vftable;
  strRawServiceId.hstr_ = 0LL;
  v14 = v13->get_ServiceName(pConnectedService, &strRawServiceId.hstr_);
  if ( v14 >= 0 )
  {
    memset(&spszLowerCaseServiceId, 0, sizeof(spszLowerCaseServiceId));
    StringRawBuffer = WindowsGetStringRawBuffer(strRawServiceId.hstr_, 0LL);
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &spszLowerCaseServiceId,
            StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v14 >= 0 )
    {
      cchStringData = spszLowerCaseServiceId._cchStringData;
      if ( spszLowerCaseServiceId._cchStringData == -1LL )
      {
        if ( spszLowerCaseServiceId._pszStringData )
        {
          do
            ++cchStringData;
          while ( spszLowerCaseServiceId._pszStringData[cchStringData] );
          spszLowerCaseServiceId._cchStringData = cchStringData;
        }
        else
        {
          LODWORD(cchStringData) = 0;
          spszLowerCaseServiceId._cchStringData = 0LL;
        }
      }
      CharLowerBuffW(spszLowerCaseServiceId._pszStringData, cchStringData);
      strServiceId.hstr_ = 0LL;
      v14 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
              &strServiceId,
              (const Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&spszLowerCaseServiceId,
              v17);
      if ( v14 >= 0 )
      {
        v18 = pServiceDescriptions->__vftable;
        LOBYTE(phstrServiceUserId) = 0;
        v14 = v18->HasKey(pServiceDescriptions, strServiceId.hstr_, (unsigned __int8 *)&phstrServiceUserId);
        if ( v14 >= 0 )
        {
          if ( (_BYTE)phstrServiceUserId )
          {
            spValue.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spValue);
            v14 = pServiceDescriptions->Lookup(pServiceDescriptions, strServiceId.hstr_, (IInspectable **)&spValue);
            if ( v14 >= 0 )
            {
              spServiceDescription.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spServiceDescription);
              v14 = spValue.ptr_->QueryInterface(
                      spValue.ptr_,
                      &GUID_d703fff4_f2eb_4ee0_9178_42dacf97375f,
                      (void **)&spServiceDescription);
              if ( v14 >= 0 )
              {
                v14 = spServiceDescription.ptr_->get_SupportedActions(
                        spServiceDescription.ptr_,
                        &supportedServiceActions);
                if ( v14 >= 0 && (controlSupportedAction & supportedServiceActions) != 0 )
                {
                  strServiceUserId.hstr_ = 0LL;
                  WindowsDeleteString(0LL);
                  v19 = pConnectedService->__vftable;
                  strServiceUserId.hstr_ = 0LL;
                  v14 = v19->get_Id(pConnectedService, &strServiceUserId.hstr_);
                  if ( v14 >= 0 )
                  {
                    ptr = spServiceDescription.ptr_;
                    WindowsDeleteString(0LL);
                    strServiceDisplayName.hstr_ = 0LL;
                    v14 = ptr->get_DisplayName(ptr, &strServiceDisplayName.hstr_);
                    if ( v14 < 0 )
                    {
                      hstr = strServiceDisplayName.hstr_;
                    }
                    else
                    {
                      v21 = phstrServiceDisplayName;
                      *phstrServiceId = strServiceId.hstr_;
                      *v8 = strServiceUserId.hstr_;
                      v21->hstr_ = strServiceDisplayName.hstr_;
                      strServiceId.hstr_ = 0LL;
                      strServiceUserId.hstr_ = 0LL;
                      strServiceDisplayName.hstr_ = 0LL;
                    }
                    WindowsDeleteString(hstr);
                  }
                  WindowsDeleteString(strServiceUserId.hstr_);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spServiceDescription);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spValue);
          }
        }
      }
      WindowsDeleteString(strServiceId.hstr_);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLowerCaseServiceId);
  }
  WindowsDeleteString(strRawServiceId.hstr_);
  return (unsigned int)v14;
}
