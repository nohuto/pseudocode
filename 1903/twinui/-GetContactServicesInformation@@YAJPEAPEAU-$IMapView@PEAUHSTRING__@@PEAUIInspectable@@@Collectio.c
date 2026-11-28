/*
 * XREFs of ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x1804395D4
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x1801D3B10 (-GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004087C (-InternalRelease@-$ComPtr@V-$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U-$DefaultHash@PEAUHS.c)
 *     ?Make@?$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@SAJAEBU?$DefaultHash@PEAUHSTRING__@@@2345@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@2345@PEAPEAV12345@@Z @ 0x18006BEFC (-Make@-$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U-$DefaultHash@PEAUHSTRING__@@@Internal@Collect.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?GetView@?$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@345@@Z @ 0x1802A1810 (-GetView@-$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U-$DefaultHash@PEAUHSTRING__@@@Internal@Coll.c)
 *     ?AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x180439174 (-AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV-$AgileHashMap@PEAUHSTRING__@@PEA.c)
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180439524 (-ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x1804397A0 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z @ 0x1804399C0 (-GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z.c)
 *     ?LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z @ 0x180439C50 (-LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z.c)
 */

__int64 __fastcall GetContactServicesInformation(
        Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> **ppContactServices,
        __int64 a2,
        const _GUID *a3)
{
  int ContactsProviderAppDataLocalFileUri; // edi
  const _GUID *v5; // r8
  Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0> > *v6; // rdx
  const Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *> *v7; // rcx
  Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0> >::permission *v8; // r9
  const _GUID *v9; // rdx
  int View; // esi
  const wchar_t *v11; // rcx
  bool v12; // di
  unsigned int v13; // r14d
  int RowPropertyStoreFromRowsetLocate; // eax
  Microsoft::WRL::Wrappers::HString strContactsProviderFullName; // [rsp+20h] [rbp-30h] BYREF
  ATL::CComBSTR sbstrFileUri; // [rsp+28h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQuery; // [rsp+30h] [rbp-20h] BYREF
  bool fFound; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileHashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,0> > spMap; // [rsp+88h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spPropertyStore; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IRowsetLocate> spRowsetLocate; // [rsp+98h] [rbp+48h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ContactsProvider_QueryContactServiceInformation_Start, a3);
  *ppContactServices = 0LL;
  sbstrFileUri.m_str = 0LL;
  memset(&spszQuery, 0, sizeof(spszQuery));
  WindowsDeleteString(0LL);
  strContactsProviderFullName.hstr_ = 0LL;
  ContactsProviderAppDataLocalFileUri = GetContactsProviderAppDataLocalFileUri(
                                          &sbstrFileUri.m_str,
                                          &strContactsProviderFullName.hstr_);
  if ( ContactsProviderAppDataLocalFileUri >= 0 )
  {
    if ( strContactsProviderFullName.hstr_ )
    {
      ContactsProviderAppDataLocalFileUri = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              &spszQuery,
                                              (wchar_t *)L"SELECT System.Contact.ConnectedServiceName, System.ImageParsing"
                                                          "Name, System.Contact.ConnectedServiceDisplayName, System.Conta"
                                                          "ct.ConnectedServiceSupportedActions       FROM SystemIndex    "
                                                          "   WHERE SCOPE = '%s'      AND System.Contact.ConnectedService"
                                                          "SupportedActions <> 0      AND System.Contact.ConnectedService"
                                                          "Name IS NOT NULL",
                                              sbstrFileUri.m_str);
      if ( ContactsProviderAppDataLocalFileUri >= 0 )
      {
        spMap.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileHashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,0>>::InternalRelease(&spMap);
        ContactsProviderAppDataLocalFileUri = Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Make(
                                                v7,
                                                v6,
                                                &spMap.ptr_,
                                                v8);
        if ( ContactsProviderAppDataLocalFileUri >= 0 )
        {
          spRowsetLocate.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRowsetLocate);
          View = ExecuteQuery(spszQuery._pszStringData, v9, &spRowsetLocate.ptr_);
          LogAppxContactServiceQuerySQMData(v11, View >= 0);
          if ( View >= 0 )
          {
            v12 = 1;
            v13 = 0;
            fFound = 1;
            do
            {
              if ( !v12 )
                break;
              spPropertyStore.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropertyStore);
              RowPropertyStoreFromRowsetLocate = GetRowPropertyStoreFromRowsetLocate(
                                                   spRowsetLocate.ptr_,
                                                   v13,
                                                   &fFound,
                                                   &spPropertyStore.ptr_);
              v12 = fFound;
              View = RowPropertyStoreFromRowsetLocate;
              if ( RowPropertyStoreFromRowsetLocate >= 0 && fFound )
                View = AddContactServiceInformationToMap(spPropertyStore.ptr_, spMap.ptr_);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropertyStore);
              ++v13;
            }
            while ( View >= 0 );
            if ( View >= 0 )
              View = Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::GetView(
                       spMap.ptr_,
                       ppContactServices);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRowsetLocate);
          ContactsProviderAppDataLocalFileUri = 0;
          if ( View != -2147215328 )
            ContactsProviderAppDataLocalFileUri = View;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileHashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,0>>::InternalRelease(&spMap);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ContactsProvider_QueryContactServiceInformation_Stop, v5);
  WindowsDeleteString(strContactsProviderFullName.hstr_);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQuery);
  SysFreeString(sbstrFileUri.m_str);
  return (unsigned int)ContactsProviderAppDataLocalFileUri;
}
