/*
 * XREFs of ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x1803D3144
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x18015FC90 (-GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJP.c)
 * Callees:
 *     ?Make@?$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@SAJAEBU?$DefaultHash@PEAUHSTRING__@@@2345@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@2345@PEAPEAV12345@@Z @ 0x180007CCC (-Make@-$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U-$DefaultHash@PEAUHSTRING__@@@Internal@Collect.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001AD28 (-InternalRelease@-$ComPtr@V-$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U-$DefaultHash@PEAUHS.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A22F8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetView@?$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@345@@Z @ 0x180213E00 (-GetView@-$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U-$DefaultHash@PEAUHSTRING__@@@Internal@Coll.c)
 *     ?AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x1803D2D30 (-AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV-$AgileHashMap@PEAUHSTRING__@@PEA.c)
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803D3098 (-ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x1803D32F8 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z @ 0x1803D34D4 (-GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z.c)
 *     ?LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z @ 0x1803D3750 (-LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z.c)
 */

__int64 __fastcall GetContactServicesInformation(__int64 *a1)
{
  int ContactsProviderAppDataLocalFileUri; // edi
  __int64 v3; // rdx
  __int64 v4; // rcx
  const struct _GUID *v5; // rdx
  int View; // esi
  const unsigned __int16 *v7; // rcx
  bool v8; // di
  unsigned int v9; // r14d
  int RowPropertyStoreFromRowsetLocate; // eax
  HSTRING string; // [rsp+20h] [rbp-30h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int16 *v14[4]; // [rsp+30h] [rbp-20h] BYREF
  bool v15; // [rsp+80h] [rbp+30h] BYREF
  RTL_SRWLOCK *v16; // [rsp+88h] [rbp+38h] BYREF
  struct IPropertyStore *v17; // [rsp+90h] [rbp+40h] BYREF
  struct IRowsetLocate *v18; // [rsp+98h] [rbp+48h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ContactsProvider_QueryContactServiceInformation_Start);
  *a1 = 0LL;
  bstrString = 0LL;
  memset(v14, 0, 24);
  WindowsDeleteString(0LL);
  string = 0LL;
  ContactsProviderAppDataLocalFileUri = GetContactsProviderAppDataLocalFileUri(
                                          (unsigned __int16 **)&bstrString,
                                          &string);
  if ( ContactsProviderAppDataLocalFileUri >= 0 )
  {
    if ( string )
    {
      ContactsProviderAppDataLocalFileUri = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (__int64)v14,
                                              L"SELECT System.Contact.ConnectedServiceName, System.ImageParsingName, Syste"
                                               "m.Contact.ConnectedServiceDisplayName, System.Contact.ConnectedServiceSup"
                                               "portedActions       FROM SystemIndex       WHERE SCOPE = '%s'      AND Sy"
                                               "stem.Contact.ConnectedServiceSupportedActions <> 0      AND System.Contac"
                                               "t.ConnectedServiceName IS NOT NULL",
                                              bstrString);
      if ( ContactsProviderAppDataLocalFileUri >= 0 )
      {
        v16 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileHashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,0>>::InternalRelease((__int64 *)&v16);
        ContactsProviderAppDataLocalFileUri = Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Make(
                                                v4,
                                                v3,
                                                &v16);
        if ( ContactsProviderAppDataLocalFileUri >= 0 )
        {
          v18 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          View = ExecuteQuery(v14[0], v5, (void **)&v18);
          LogAppxContactServiceQuerySQMData(v7, View >= 0);
          if ( View >= 0 )
          {
            v8 = 1;
            v9 = 0;
            v15 = 1;
            do
            {
              if ( !v8 )
                break;
              v17 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
              RowPropertyStoreFromRowsetLocate = GetRowPropertyStoreFromRowsetLocate(v18, v9, &v15, &v17);
              v8 = v15;
              View = RowPropertyStoreFromRowsetLocate;
              if ( RowPropertyStoreFromRowsetLocate >= 0 && v15 )
                View = AddContactServiceInformationToMap(v17, (__int64)v16);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
              ++v9;
            }
            while ( View >= 0 );
            if ( View >= 0 )
              View = Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::GetView(
                       v16,
                       a1);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          ContactsProviderAppDataLocalFileUri = 0;
          if ( View != -2147215328 )
            ContactsProviderAppDataLocalFileUri = View;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileHashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,0>>::InternalRelease((__int64 *)&v16);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ContactsProvider_QueryContactServiceInformation_Stop);
  WindowsDeleteString(string);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  SysFreeString(bstrString);
  return (unsigned int)ContactsProviderAppDataLocalFileUri;
}
