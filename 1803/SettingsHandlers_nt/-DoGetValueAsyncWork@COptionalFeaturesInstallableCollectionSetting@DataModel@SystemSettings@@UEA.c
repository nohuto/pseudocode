/*
 * XREFs of ?DoGetValueAsyncWork@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801D2670
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180089F00 (--1-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??I?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ @ 0x1800AE874 (--I-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG@Z @ 0x1800D4768 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800DAED0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180188800 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_180188800.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___ @ 0x1801CF410 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--_OptionalFeaturesNotifica.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801D1190 (-AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSe.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801D3280 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801D4320 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting *this)
{
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v3; // rax
  struct IOptionalFeaturesAdminHelper *AdminHelper; // rbx
  char v5; // si
  __int64 v6; // rbx
  int v7; // r14d
  unsigned int (__fastcall ***v8)(_QWORD, GUID *, __int128 **); // rbx
  __int128 *v9; // rbx
  __int128 *v10; // rbx
  _QWORD *v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned int (__fastcall **v15)(_QWORD, GUID *, _OWORD **); // rdi
  __int64 v16; // rax
  __int64 v17; // rbx
  unsigned int (__fastcall **v18)(_QWORD, GUID *, _OWORD **); // rdi
  __int64 v19; // rax
  __int64 v20; // rbx
  unsigned int (__fastcall **v21)(_QWORD, GUID *, _OWORD **); // rdi
  __int64 v22; // rax
  __int64 v23; // rbx
  unsigned int (__fastcall **v24)(_QWORD, GUID *, _OWORD **); // rdi
  __int64 v25; // rax
  STRSAFE_LPWSTR *v26; // rax
  unsigned __int16 **v27; // r8
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v28; // rax
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v29; // rax
  unsigned int (__fastcall ***v30)(_QWORD, GUID *, _OWORD **); // [rsp+38h] [rbp-D0h] BYREF
  __int128 *v31; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD *v32; // [rsp+48h] [rbp-C0h] BYREF
  int v33; // [rsp+50h] [rbp-B8h] BYREF
  ULONGLONG ull; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+70h] [rbp-98h]
  __int64 v38; // [rsp+78h] [rbp-90h]
  int v39; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v40[3]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v41[3]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v42[4]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v43; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v44; // [rsp+E8h] [rbp-20h]
  __int128 v45; // [rsp+F8h] [rbp-10h]
  __int128 v46; // [rsp+108h] [rbp+0h]
  __int128 v47; // [rsp+118h] [rbp+10h]
  __int64 v48; // [rsp+128h] [rbp+20h]
  __int64 v49; // [rsp+138h] [rbp+30h]
  _OWORD v50[5]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v51; // [rsp+198h] [rbp+90h]
  WCHAR pszBuf[264]; // [rsp+1A8h] [rbp+A0h] BYREF

  v49 = -2LL;
  v33 = 0;
  v35 = 0LL;
  ull = 0LL;
  memset_0(&v43, 0, 0x58uLL);
  memset_0(v50, 0, 0x58uLL);
  Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(Current) )
  {
    v3 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    AdminHelper = SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    if ( !(*(unsigned int (__fastcall **)(struct IOptionalFeaturesAdminHelper *, __int64 *))(*(_QWORD *)AdminHelper
                                                                                           + 24LL))(
            AdminHelper,
            &v35) )
    {
      while ( 1 )
      {
        v30 = 0LL;
        v5 = 0;
        v6 = v35;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int (__fastcall ****)(_QWORD, GUID *, _OWORD **), int *))(*(_QWORD *)v6 + 24LL))(
               v6,
               1LL,
               &v30,
               &v33);
        if ( !v33 )
          break;
        ((void (__fastcall *)(unsigned int (__fastcall ***)(_QWORD, GUID *, _OWORD **), int *))(*v30)[19])(v30, &v39);
        v31 = 0LL;
        v8 = v30;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        if ( !(**v8)(v8, &GUID_80255a37_11ed_4b44_a388_87fe71de6306, &v31) )
        {
          if ( (unsigned int)(v39 - 6) > 1 )
          {
            v32 = 0LL;
            v9 = v31;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
            if ( (*(unsigned int (__fastcall **)(__int128 *, const wchar_t *, _QWORD **))(*(_QWORD *)v9 + 64LL))(
                   v9,
                   L"OptionalFeatures\\SettingsPageOptions",
                   &v32)
              && (v10 = v31,
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32),
                  (*(unsigned int (__fastcall **)(__int128 *, const wchar_t *, _QWORD **))(*(_QWORD *)v10 + 64LL))(
                    v10,
                    L"mum2:OptionalFeatures\\mum2:SettingsPageOptions",
                    &v32)) )
            {
              v5 = 1;
            }
            else
            {
              v36 = 0LL;
              v37 = 0LL;
              v38 = 0LL;
              v11 = v32;
              v12 = *v32;
              v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&((__int64)&v36);
              if ( (*(unsigned int (__fastcall **)(_QWORD *, _QWORD, _QWORD, const wchar_t *, __int64))(v12 + 24))(
                     v11,
                     0LL,
                     0LL,
                     L"Visibility",
                     v13)
                || (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                                   (__int64)&v36,
                                   (__int64)L"all") == 2 )
              {
                v5 = 1;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v36);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          }
          if ( v5 == 1 )
          {
            memset(v42, 0, 24);
            v36 = 0LL;
            v37 = 0LL;
            v38 = 0LL;
            memset(v41, 0, sizeof(v41));
            memset(v40, 0, sizeof(v40));
            BYTE4(v48) = 1;
            v14 = (__int64)v30;
            v15 = *v30;
            v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&((__int64)v40);
            if ( (((unsigned int (__fastcall **)(__int64, GUID *, __int64))v15)[4](v14, (GUID *)47, v16) & 0x80000000) == 0
              && (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                                 (__int64)v40,
                                 (__int64)L"1") == 2 )
            {
              BYTE4(v48) = 0;
              v5 = 0;
            }
            v17 = (__int64)v30;
            v18 = *v30;
            v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&((__int64)v42);
            ((unsigned int (__fastcall **)(__int64, GUID *, __int64))v18)[4](v17, (GUID *)2, v19);
            *((_QWORD *)&v43 + 1) = v42[0];
            v20 = (__int64)v30;
            v21 = *v30;
            v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&((__int64)v41);
            ((unsigned int (__fastcall **)(__int64, GUID *, __int64))v21)[4](v20, (GUID *)35, v22);
            *(_QWORD *)&v45 = v41[0];
            if ( v5 )
            {
              v23 = (__int64)v30;
              v24 = *v30;
              v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&((__int64)&v36);
              ((unsigned int (__fastcall **)(__int64, GUID *, __int64))v24)[4](v23, (GUID *)3, v25);
            }
            else
            {
              v26 = (STRSAFE_LPWSTR *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&((__int64)&v36);
              SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Restart_Needed_BeforeInstall",
                v26,
                v27);
            }
            *(_QWORD *)&v44 = v36;
            ((void (__fastcall *)(unsigned int (__fastcall ***)(_QWORD, GUID *, _OWORD **), ULONGLONG *))(*v30)[17])(
              v30,
              &ull);
            StrFormatByteSizeEx((unsigned int)ull, 2, pszBuf, 0x104u);
            *(_QWORD *)&v46 = pszBuf;
            v7 = SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::AddOptionalFeatureToCollection(
                   (SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting *)((char *)this - 32),
                   (struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *)&v43);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v40);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v41);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v36);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v42);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        if ( v7 )
          goto LABEL_25;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    }
  }
LABEL_25:
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
    *((_QWORD *)this + 26),
    (_DWORD *)&ull + 1);
  v28 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( HIDWORD(ull) )
  {
    *((_BYTE *)v28 + 243) = 0;
    *((_BYTE *)SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() + 241) = 0;
  }
  else
  {
    *((_BYTE *)v28 + 243) = 1;
  }
  LODWORD(v50[0]) = 5;
  v43 = v50[0];
  v44 = v50[1];
  v45 = v50[2];
  v46 = v50[3];
  v47 = v50[4];
  v48 = v51;
  v29 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  v31 = &v43;
  SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___(
    (__int64)v29 + 40,
    &v31);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(&v35);
}
