/*
 * XREFs of ?AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x18041EC24
 * Callers:
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x18041F064 (-GetContactServicesInformation@@YAJPEAPEAU-$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collectio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180014548 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?Insert@?$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@PEAE@Z @ 0x180015AB0 (-Insert@-$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U-$DefaultHash@PEAUHSTRING__@@@Internal@Colle.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18003B1CC (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18003B204 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F674C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180130A50 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801A6D94 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ??$GetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAPEAGPEAK@Z @ 0x1803225A0 (--$GetStringVector@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpr.c)
 *     ??$SHCoFreeArray@G@@YAXPEAPEAG_K@Z @ 0x180322C4C (--$SHCoFreeArray@G@@YAXPEAPEAG_K@Z.c)
 *     ??$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UIContactServiceDescription@2345@AEAPEBGAEAPEBGAEAW4ContactServiceActions@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@AEAPEBG1AEAW4ContactServiceActions@4567@@Z @ 0x18041F750 (--$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UICo.c)
 */

__int64 __fastcall AddContactServiceInformationToMap(struct IPropertyStore *a1, __int64 a2)
{
  int v3; // ebx
  LPWSTR v4; // rdi
  unsigned int v5; // r8d
  __int64 v6; // rbx
  HSTRING_HEADER *v7; // rax
  LONG v9; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v10[4]; // [rsp+28h] [rbp-D8h] BYREF
  ULONG v11; // [rsp+2Ch] [rbp-D4h] BYREF
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  LPWSTR lpsz; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchLength[2]; // [rsp+48h] [rbp-B8h]
  __int64 v16; // [rsp+50h] [rbp-B0h]
  PCWSTR pszSource; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h]
  __int64 v19; // [rsp+68h] [rbp-98h]
  WCHAR *v20; // [rsp+70h] [rbp-90h] BYREF
  LPWSTR v21; // [rsp+78h] [rbp-88h] BYREF
  PWSTR *v22; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+B0h] [rbp-50h] BYREF

  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v12, a1);
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v16 = 0LL;
  *(GUID *)&hstringHeader.Reserved.Reserved1 = PKEY_Contact_ConnectedServiceName.fmtid;
  *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = PKEY_Contact_ConnectedServiceName.pid;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  *(_QWORD *)cchLength = -1LL;
  v16 = -1LL;
  v3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         &v12,
         (__int128 *)&hstringHeader,
         (unsigned __int16 **)&lpsz);
  if ( v3 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
    v4 = lpsz;
    CharLowerBuffW(lpsz, cchLength[0]);
    *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = PKEY_ImageParsingName.pid;
    *(GUID *)&hstringHeader.Reserved.Reserved1 = PKEY_ImageParsingName.fmtid;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetStringVector<_tagpropertykey>(
                &v12,
                (__int64)&hstringHeader,
                &v22,
                &v11) >= 0 )
    {
      if ( v11 )
      {
        v9 = 0;
        *(GUID *)&hstringHeader.Reserved.Reserved1 = PKEY_Contact_ConnectedServiceSupportedActions.fmtid;
        *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = PKEY_Contact_ConnectedServiceSupportedActions.pid;
        v3 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
               &v12,
               (__int128 *)&hstringHeader,
               &v9);
        if ( v3 >= 0 )
        {
          pszSource = 0LL;
          v18 = 0LL;
          v19 = 0LL;
          *(GUID *)&hstringHeader.Reserved.Reserved1 = PKEY_Contact_ConnectedServiceDisplayName.fmtid;
          *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = PKEY_Contact_ConnectedServiceDisplayName.pid;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSource);
          v18 = -1LL;
          v19 = -1LL;
          v3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                 &v12,
                 (__int128 *)&hstringHeader,
                 (unsigned __int16 **)&pszSource);
          if ( v3 >= 0 )
          {
            v3 = SHLoadIndirectString(pszSource, pszOutBuf, 0x105u, 0LL);
            if ( v3 >= 0 )
            {
              v13 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
              v21 = v4;
              v20 = pszOutBuf;
              v3 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription,unsigned short const * &,unsigned short const * &,enum Windows::ApplicationModel::Contacts::Internal::ContactServiceActions &>(
                     &v13,
                     &v21,
                     &v20,
                     &v9);
              if ( v3 >= 0 )
              {
                v6 = v13;
                v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                       &hstringHeader,
                       (const WCHAR **)&lpsz,
                       v5);
                v3 = Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Insert(
                       a2,
                       (HSTRING)v7[1].Reserved.Reserved1,
                       v6,
                       v10);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSource);
        }
      }
      SHCoFreeArray<unsigned short>((LPVOID *)v22, v11);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v12);
  return (unsigned int)v3;
}
