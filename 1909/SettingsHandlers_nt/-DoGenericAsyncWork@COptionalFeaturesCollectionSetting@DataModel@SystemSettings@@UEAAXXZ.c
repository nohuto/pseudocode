/*
 * XREFs of ?DoGenericAsyncWork@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A7230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1800BB060 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800D1C00 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DAEB8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1800FD080 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win_ea_1800FD080.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A61F4 (-AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEA.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801A8884 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall SystemSettings::DataModel::COptionalFeaturesCollectionSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::COptionalFeaturesCollectionSetting *this)
{
  __int64 (__fastcall ***v2)(LPVOID, GUID *, IUnknown **); // rbx
  int v3; // esi
  IUnknown *v4; // rbx
  _DWORD *v5; // rcx
  char v6; // si
  __int64 v7; // rbx
  int v8; // r14d
  unsigned int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rbx
  int v14; // eax
  int v15; // ecx
  __int64 v16; // rbx
  __int64 v17; // rbx
  __int64 v18; // rbx
  unsigned __int16 **v19; // r8
  wchar_t *v20; // rcx
  __int64 v21; // rbx
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 v27[4]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-98h]
  __int64 v29; // [rsp+78h] [rbp-90h]
  int v30; // [rsp+80h] [rbp-88h] BYREF
  int v31; // [rsp+84h] [rbp-84h] BYREF
  ULONGLONG ull; // [rsp+88h] [rbp-80h] BYREF
  __int64 v33; // [rsp+90h] [rbp-78h] BYREF
  IUnknown *pProxy; // [rsp+98h] [rbp-70h] BYREF
  LPVOID ppv; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-60h] BYREF
  const WCHAR *v37; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v38; // [rsp+B8h] [rbp-50h]
  __int64 v39; // [rsp+C0h] [rbp-48h]
  const WCHAR *v40; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v41; // [rsp+D0h] [rbp-38h]
  __int64 v42; // [rsp+D8h] [rbp-30h]
  __int64 v43; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v44; // [rsp+E8h] [rbp-20h]
  __int64 v45; // [rsp+F0h] [rbp-18h]
  __int64 v46; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v47; // [rsp+100h] [rbp-8h]
  __int64 v48; // [rsp+108h] [rbp+0h]
  __int64 v49; // [rsp+110h] [rbp+8h] BYREF
  __int64 v50; // [rsp+118h] [rbp+10h]
  __int64 v51; // [rsp+120h] [rbp+18h]
  __int128 v52; // [rsp+128h] [rbp+20h] BYREF
  __int128 v53; // [rsp+138h] [rbp+30h]
  __int128 v54; // [rsp+148h] [rbp+40h]
  __int128 v55; // [rsp+158h] [rbp+50h]
  __int128 v56; // [rsp+168h] [rbp+60h]
  __int128 v57; // [rsp+178h] [rbp+70h]
  __int64 v58; // [rsp+188h] [rbp+80h]
  _OWORD v59[6]; // [rsp+190h] [rbp+88h] BYREF
  WCHAR pszBuf[264]; // [rsp+1F8h] [rbp+F0h] BYREF

  v58 = -2LL;
  v36 = 0LL;
  ppv = 0LL;
  pProxy = 0LL;
  v30 = 0;
  ull = 0LL;
  memset_0(&v52, 0, 0x60uLL);
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  *(_QWORD *)v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  if ( !*((_DWORD *)this + 60) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    CoCreateInstance(&CLSID_CbsSession, 0LL, 0x15u, &GUID_75207391_23f2_4396_85f0_8fdb879ed0ed, &ppv);
    v2 = (__int64 (__fastcall ***)(LPVOID, GUID *, IUnknown **))ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
    v3 = (**v2)(v2, &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22, &pProxy);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             L"SystemSettings",
             0LL,
             0LL);
      if ( v3 >= 0 )
      {
        CoSetProxyBlanket(
          pProxy,
          0xFFFFFFFF,
          0xFFFFFFFF,
          (OLECHAR *)0xFFFFFFFFFFFFFFFFLL,
          5u,
          3u,
          (RPC_AUTH_IDENTITY_HANDLE)0xFFFFFFFFFFFFFFFFLL,
          0);
        v4 = pProxy;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        ((void (__fastcall *)(IUnknown *, __int64, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, __int64 *))v4->__vftable[6].QueryInterface)(
          v4,
          128LL,
          0LL,
          0LL,
          0LL,
          0,
          0,
          &v36);
        v5 = (_DWORD *)*((_QWORD *)this + 26);
        if ( v5 )
          Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(v5);
      }
    }
    if ( !v3 )
    {
      while ( 1 )
      {
        v6 = 0;
        v25 = 0LL;
        v7 = v36;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int (__fastcall ****)(_QWORD, GUID *, __int64 *), int *))(*(_QWORD *)v7 + 24LL))(
               v7,
               1LL,
               &v25,
               &v30);
        if ( !v30 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
          goto LABEL_37;
        }
        ((void (__fastcall *)(unsigned int (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*v25)[19])(v25, &v31);
        v33 = 0LL;
        v9 = v25;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        if ( !(**v9)(v9, &GUID_80255a37_11ed_4b44_a388_87fe71de6306, &v33)
          && ((unsigned int)(v31 - 5) <= 2 || v31 == -19) )
        {
          DWORD2(v56) = 1;
          v26 = 0LL;
          v10 = v33;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          if ( (*(unsigned int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v10 + 64LL))(
                 v10,
                 L"OptionalFeatures\\SettingsPageOptions",
                 &v26)
            && (v11 = v33,
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26),
                (*(unsigned int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v11 + 64LL))(
                  v11,
                  L"mum2:OptionalFeatures\\mum2:SettingsPageOptions",
                  &v26)) )
          {
            v6 = 1;
          }
          else
          {
            v12 = v26;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
            v50 = -1LL;
            v51 = -1LL;
            if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, __int64 *))(*(_QWORD *)v12 + 24LL))(
                    v12,
                    0LL,
                    0LL,
                    L"manageFeatureSettings",
                    &v49) )
            {
              *(_QWORD *)&v56 = v49;
              DWORD2(v56) = 0;
            }
            v40 = 0LL;
            v41 = 0LL;
            v42 = 0LL;
            v13 = v26;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
            v41 = -1LL;
            v42 = -1LL;
            if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, const WCHAR **))(*(_QWORD *)v13 + 24LL))(
                    v13,
                    0LL,
                    0LL,
                    L"featureType",
                    &v40) )
            {
              v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                      &v40,
                      (const WCHAR *)L"language",
                      -1);
              v15 = DWORD1(v52);
              if ( v14 == 2 )
                v15 = 1;
              DWORD1(v52) = v15;
            }
            v37 = 0LL;
            v38 = 0LL;
            v39 = 0LL;
            v16 = v26;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
            v38 = -1LL;
            v39 = -1LL;
            if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, const WCHAR **))(*(_QWORD *)v16 + 24LL))(
                   v16,
                   0LL,
                   0LL,
                   L"Visibility",
                   &v37)
              || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                   &v37,
                   (const WCHAR *)L"hidden",
                   -1) != 2 )
            {
              v6 = 1;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          if ( v6 == 1 && !v8 )
            break;
        }
LABEL_34:
        memset_0(v59, 0, sizeof(v59));
        v52 = v59[0];
        v53 = v59[1];
        v54 = v59[2];
        v55 = v59[3];
        v56 = v59[4];
        v57 = v59[5];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        if ( v8 )
          goto LABEL_37;
      }
      v17 = (__int64)v25;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
      v47 = -1LL;
      v48 = -1LL;
      (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v17 + 32LL))(v17, 2LL, &v46);
      *((_QWORD *)&v52 + 1) = v46;
      v18 = (__int64)v25;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
      v44 = -1LL;
      v45 = -1LL;
      (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v18 + 32LL))(v18, 35LL, &v43);
      *(_QWORD *)&v54 = v43;
      if ( v31 == 6 || v31 == -19 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
        v20 = L"SystemSettings_Optional_Features_Restart_Needed";
      }
      else
      {
        if ( v31 != 5 )
        {
          v21 = (__int64)v25;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
          v28 = -1LL;
          v29 = -1LL;
          (*(void (__fastcall **)(__int64, __int64, unsigned __int16 *))(*(_QWORD *)v21 + 32LL))(v21, 3LL, v27);
LABEL_33:
          *(_QWORD *)&v53 = *(_QWORD *)v27;
          ((void (__fastcall *)(unsigned int (__fastcall ***)(_QWORD, GUID *, __int64 *), ULONGLONG *))(*v25)[18])(
            v25,
            &ull);
          StrFormatByteSizeEx((unsigned int)ull, 2, pszBuf, 0x104u);
          *((_QWORD *)&v55 + 1) = pszBuf;
          v8 = SystemSettings::DataModel::COptionalFeaturesCollectionSetting::AddOptionalFeatureToCollection(
                 (SystemSettings::DataModel::COptionalFeaturesCollectionSetting *)((char *)this - 32),
                 (struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *)&v52);
          goto LABEL_34;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
        v20 = L"SystemSettings_Optional_Features_Restart_NeededUninstall";
      }
      v28 = -1LL;
      v29 = -1LL;
      SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v20, (STRSAFE_LPWSTR *)v27, v19);
      goto LABEL_33;
    }
LABEL_37:
    Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
      *((_QWORD *)this + 26),
      (_DWORD *)&ull + 1);
    Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    if ( HIDWORD(ull) )
      *((_BYTE *)Current + 241) = 0;
    else
      *((_BYTE *)Current + 242) = 1;
    *((_DWORD *)this + 60) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value", v23);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18028C4F8, v24);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
}
