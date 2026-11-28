/*
 * XREFs of ?DoGetValueAsyncWork@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801712A0
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18003BD10 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005D068 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18016DAC4 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x18016DB34 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x180171914 (-AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSe.c)
 *     ??$_Notify@V_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@Z @ 0x180174220 (--$_Notify@V_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@-$CSingletonHelper@U_OptionalFeaturesNot.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting *this)
{
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rcx
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v3; // rax
  struct IOptionalFeaturesAdminHelper *AdminHelper; // rbx
  bool v5; // bl
  int v6; // esi
  __int128 *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  const WCHAR *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  const WCHAR *v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rdi
  unsigned __int16 **v16; // r8
  __int64 v17; // rbx
  __int128 *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v21; // rax
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C8h] BYREF
  __int128 *v26; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h] BYREF
  int v28; // [rsp+58h] [rbp-B0h] BYREF
  ULONGLONG ull; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned __int16 *v30; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h]
  __int64 v32; // [rsp+78h] [rbp-90h]
  LPCWCH lpString1; // [rsp+80h] [rbp-88h] BYREF
  int cchCount1[2]; // [rsp+88h] [rbp-80h]
  __int64 v35; // [rsp+90h] [rbp-78h]
  LPVOID pv; // [rsp+98h] [rbp-70h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-68h]
  __int64 v38; // [rsp+A8h] [rbp-60h]
  int v39; // [rsp+B0h] [rbp-58h] BYREF
  LPCWCH v40; // [rsp+B8h] [rbp-50h] BYREF
  int v41[2]; // [rsp+C0h] [rbp-48h]
  __int64 v42; // [rsp+C8h] [rbp-40h]
  __int128 v43; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v44; // [rsp+E8h] [rbp-20h]
  __int128 v45; // [rsp+F8h] [rbp-10h]
  __int128 v46; // [rsp+108h] [rbp+0h]
  __int128 v47; // [rsp+118h] [rbp+10h]
  __int128 v48; // [rsp+128h] [rbp+20h]
  __int64 v49; // [rsp+138h] [rbp+30h]
  _OWORD v50[6]; // [rsp+148h] [rbp+40h] BYREF
  WCHAR pszBuf[264]; // [rsp+1A8h] [rbp+A0h] BYREF

  v49 = -2LL;
  v28 = 0;
  v27 = 0LL;
  ull = 0LL;
  memset_0(&v43, 0, 0x60uLL);
  memset_0((char *)v50 + 4, 0, 0x5CuLL);
  Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(Current) )
  {
    v3 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    AdminHelper = SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(v3);
    if ( !(*(unsigned int (__fastcall **)(struct IOptionalFeaturesAdminHelper *, __int64 *))(*(_QWORD *)AdminHelper
                                                                                           + 24LL))(
            AdminHelper,
            &v27) )
    {
      while ( 1 )
      {
        v24 = 0LL;
        v5 = 0;
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v27 + 24LL))(
               v27,
               1LL,
               &v24,
               &v28);
        if ( !v28 )
          break;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 152LL))(v24, &v39);
        v26 = 0LL;
        if ( !(**(unsigned int (__fastcall ***)(__int64, GUID *, __int128 **))v24)(
                v24,
                &GUID_80255a37_11ed_4b44_a388_87fe71de6306,
                &v26) )
        {
          if ( (unsigned int)(v39 - 6) > 1 )
          {
            v25 = 0LL;
            if ( !(*(unsigned int (__fastcall **)(__int128 *, const wchar_t *, __int64 *))(*(_QWORD *)v26 + 64LL))(
                    v26,
                    L"OptionalFeatures\\SettingsPageOptions",
                    &v25) )
              goto LABEL_11;
            v7 = v26;
            v8 = v25;
            if ( v25 )
            {
              v25 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
            }
            if ( (*(unsigned int (__fastcall **)(__int128 *, const wchar_t *, __int64 *))(*(_QWORD *)v7 + 64LL))(
                   v7,
                   L"mum2:OptionalFeatures\\mum2:SettingsPageOptions",
                   &v25) )
            {
              v5 = 1;
            }
            else
            {
LABEL_11:
              lpString1 = 0LL;
              *(_QWORD *)cchCount1 = -1LL;
              v35 = -1LL;
              if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, LPCWCH *))(*(_QWORD *)v25 + 24LL))(
                     v25,
                     0LL,
                     0LL,
                     L"Visibility",
                     &lpString1) )
              {
                goto LABEL_21;
              }
              LODWORD(v9) = cchCount1[0];
              if ( *(_QWORD *)cchCount1 == -1LL )
              {
                if ( lpString1 )
                {
                  v9 = -1LL;
                  do
                    ++v9;
                  while ( lpString1[v9] );
                }
                else
                {
                  LODWORD(v9) = 0;
                }
              }
              v10 = &pszDefault;
              if ( lpString1 )
                v10 = lpString1;
              if ( CompareStringOrdinal(v10, v9, L"all", -1, 0) == 2 )
LABEL_21:
                v5 = 1;
              if ( lpString1 )
                CoTaskMemFree((LPVOID)lpString1);
            }
            v11 = v25;
            if ( v25 )
            {
              v25 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
          }
          if ( v5 )
          {
            lpString1 = 0LL;
            *(_QWORD *)cchCount1 = 0LL;
            v35 = 0LL;
            v30 = 0LL;
            v31 = 0LL;
            v32 = 0LL;
            pv = 0LL;
            v37 = 0LL;
            v38 = 0LL;
            v40 = 0LL;
            BYTE4(v48) = 1;
            *(_QWORD *)v41 = -1LL;
            v42 = -1LL;
            if ( (*(int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v24 + 32LL))(v24, 47LL, &v40) >= 0 )
            {
              LODWORD(v12) = v41[0];
              if ( *(_QWORD *)v41 == -1LL )
              {
                if ( v40 )
                {
                  v12 = -1LL;
                  do
                    ++v12;
                  while ( v40[v12] );
                }
                else
                {
                  LODWORD(v12) = 0;
                }
              }
              v13 = &pszDefault;
              if ( v40 )
                v13 = v40;
              v5 = CompareStringOrdinal(v13, v12, L"1", -1, 0) != 2;
              BYTE4(v48) = v5;
            }
            v14 = v24;
            if ( lpString1 )
            {
              CoTaskMemFree((LPVOID)lpString1);
              lpString1 = 0LL;
            }
            *(_QWORD *)cchCount1 = -1LL;
            v35 = -1LL;
            (*(void (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v14 + 32LL))(v14, 2LL, &lpString1);
            *((_QWORD *)&v43 + 1) = lpString1;
            v15 = v24;
            if ( pv )
            {
              CoTaskMemFree(pv);
              pv = 0LL;
            }
            v37 = -1LL;
            v38 = -1LL;
            (*(void (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v15 + 32LL))(v15, 35LL, &pv);
            *(_QWORD *)&v45 = pv;
            if ( v5 )
            {
              v17 = v24;
              if ( v30 )
              {
                CoTaskMemFree(v30);
                v30 = 0LL;
              }
              v31 = -1LL;
              v32 = -1LL;
              (*(void (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v17 + 32LL))(v17, 3LL, &v30);
            }
            else
            {
              if ( v30 )
              {
                CoTaskMemFree(v30);
                v30 = 0LL;
              }
              v31 = -1LL;
              v32 = -1LL;
              SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Restart_Needed_BeforeInstall",
                &v30,
                v16);
            }
            *(_QWORD *)&v44 = v30;
            (*(void (__fastcall **)(__int64, ULONGLONG *))(*(_QWORD *)v24 + 136LL))(v24, &ull);
            StrFormatByteSizeEx((unsigned int)ull, 2, pszBuf, 0x104u);
            *(_QWORD *)&v46 = pszBuf;
            v6 = SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::AddOptionalFeatureToCollection(
                   (SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting *)((char *)this - 32),
                   (struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *)&v43);
            if ( v40 )
            {
              CoTaskMemFree((LPVOID)v40);
              v40 = 0LL;
            }
            *(_QWORD *)v41 = 0LL;
            v42 = 0LL;
            if ( pv )
            {
              CoTaskMemFree(pv);
              pv = 0LL;
            }
            v37 = 0LL;
            v38 = 0LL;
            if ( v30 )
            {
              CoTaskMemFree(v30);
              v30 = 0LL;
            }
            v31 = 0LL;
            v32 = 0LL;
            if ( lpString1 )
              CoTaskMemFree((LPVOID)lpString1);
          }
        }
        v18 = v26;
        if ( v26 )
        {
          v26 = 0LL;
          (*(void (__fastcall **)(__int128 *))(*(_QWORD *)v18 + 16LL))(v18);
        }
        v19 = v24;
        if ( v24 )
        {
          v24 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        if ( v6 )
          goto LABEL_64;
      }
      v20 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
  }
LABEL_64:
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
    *((_QWORD *)this + 26),
    (_DWORD *)&ull + 1);
  v21 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( HIDWORD(ull) )
  {
    *((_BYTE *)v21 + 243) = 0;
    *((_BYTE *)SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() + 241) = 0;
  }
  else
  {
    *((_BYTE *)v21 + 243) = 1;
  }
  LODWORD(v50[0]) = 5;
  v43 = v50[0];
  v44 = v50[1];
  v45 = v50[2];
  v46 = v50[3];
  v47 = v50[4];
  v48 = v50[5];
  v22 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  v26 = &v43;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::_Notify<_lambda_0a9e2e77757166d0ebc4331dcefdf894_>(
    (char *)v22 + 40,
    &v26);
  v23 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
}
