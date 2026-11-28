/*
 * XREFs of ?DoGenericAsyncWork@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18016C820
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180035AE0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1800360E0 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005B904 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18016C1B4 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x18016D0AC (-AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEA.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall SystemSettings::DataModel::COptionalFeaturesCollectionSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::COptionalFeaturesCollectionSetting *this)
{
  unsigned __int16 *v2; // rcx
  void *v3; // rax
  int v4; // ebx
  IUnknown *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  char v8; // di
  int v9; // r14d
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  const WCHAR *v14; // rcx
  int v15; // eax
  int v16; // ecx
  __int64 v17; // rax
  const WCHAR *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rbx
  unsigned __int16 **v22; // r8
  wchar_t *v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  IUnknown *v29; // rcx
  LPVOID v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 *v34; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+70h] [rbp-98h]
  __int64 v36; // [rsp+78h] [rbp-90h]
  IUnknown *pProxy; // [rsp+80h] [rbp-88h] BYREF
  __int64 v38; // [rsp+88h] [rbp-80h] BYREF
  int v39; // [rsp+90h] [rbp-78h] BYREF
  int v40; // [rsp+94h] [rbp-74h] BYREF
  ULONGLONG ull; // [rsp+98h] [rbp-70h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v44; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-50h]
  __int64 v46; // [rsp+C0h] [rbp-48h]
  LPVOID v47; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v48; // [rsp+D0h] [rbp-38h]
  __int64 v49; // [rsp+D8h] [rbp-30h]
  LPVOID pv; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v51; // [rsp+E8h] [rbp-20h]
  __int64 v52; // [rsp+F0h] [rbp-18h]
  LPCWCH v53; // [rsp+F8h] [rbp-10h] BYREF
  int v54[2]; // [rsp+100h] [rbp-8h]
  __int64 v55; // [rsp+108h] [rbp+0h]
  LPCWCH lpString1; // [rsp+110h] [rbp+8h] BYREF
  int cchCount1[2]; // [rsp+118h] [rbp+10h]
  __int64 v58; // [rsp+120h] [rbp+18h]
  __int128 v59; // [rsp+128h] [rbp+20h] BYREF
  __int128 v60; // [rsp+138h] [rbp+30h]
  __int128 v61; // [rsp+148h] [rbp+40h]
  __int128 v62; // [rsp+158h] [rbp+50h]
  __int128 v63; // [rsp+168h] [rbp+60h]
  __int128 v64; // [rsp+178h] [rbp+70h]
  __int64 v65; // [rsp+188h] [rbp+80h]
  _OWORD v66[6]; // [rsp+190h] [rbp+88h] BYREF
  WCHAR pszBuf[264]; // [rsp+1F8h] [rbp+F0h] BYREF

  v65 = -2LL;
  v38 = 0LL;
  ppv = 0LL;
  pProxy = 0LL;
  v39 = 0;
  ull = 0LL;
  memset_0(&v59, 0, 0x60uLL);
  pv = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v2 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v3 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  if ( !*((_DWORD *)this + 60) )
  {
    CoCreateInstance(&CLSID_CbsSession, 0LL, 0x15u, &GUID_75207391_23f2_4396_85f0_8fdb879ed0ed, &ppv);
    v4 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, IUnknown **))ppv)(
           ppv,
           &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
           &pProxy);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             L"SystemSettings",
             0LL,
             0LL);
      if ( v4 >= 0 )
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
        v5 = pProxy;
        v6 = v38;
        if ( v38 )
        {
          v38 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        ((void (__fastcall *)(IUnknown *, __int64, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, __int64 *))v5->__vftable[6].QueryInterface)(
          v5,
          128LL,
          0LL,
          0LL,
          0LL,
          0,
          0,
          &v38);
        v7 = *((_QWORD *)this + 26);
        if ( v7 )
          Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(v7);
      }
    }
    if ( !v4 )
    {
      while ( 1 )
      {
        v8 = 0;
        v32 = 0LL;
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v38 + 24LL))(
               v38,
               1LL,
               &v32,
               &v39);
        if ( !v39 )
        {
          v27 = v32;
          if ( v32 )
          {
            v32 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
          }
          goto LABEL_79;
        }
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v32 + 152LL))(v32, &v40);
        v42 = 0LL;
        if ( !(**(unsigned int (__fastcall ***)(__int64, GUID *, __int64 *))v32)(
                v32,
                &GUID_80255a37_11ed_4b44_a388_87fe71de6306,
                &v42)
          && ((unsigned int)(v40 - 5) <= 2 || v40 == -19) )
        {
          DWORD2(v63) = 1;
          v33 = 0LL;
          if ( !(*(unsigned int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v42 + 64LL))(
                  v42,
                  L"OptionalFeatures\\SettingsPageOptions",
                  &v33) )
            goto LABEL_18;
          v10 = v42;
          v11 = v33;
          if ( v33 )
          {
            v33 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          if ( (*(unsigned int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v10 + 64LL))(
                 v10,
                 L"mum2:OptionalFeatures\\mum2:SettingsPageOptions",
                 &v33) )
          {
            v8 = 1;
          }
          else
          {
LABEL_18:
            v12 = v33;
            if ( pv )
            {
              CoTaskMemFree(pv);
              pv = 0LL;
            }
            v51 = -1LL;
            v52 = -1LL;
            if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, LPVOID *))(*(_QWORD *)v12 + 24LL))(
                    v12,
                    0LL,
                    0LL,
                    L"manageFeatureSettings",
                    &pv) )
            {
              *(_QWORD *)&v63 = pv;
              DWORD2(v63) = 0;
            }
            lpString1 = 0LL;
            *(_QWORD *)cchCount1 = -1LL;
            v58 = -1LL;
            if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, LPCWCH *))(*(_QWORD *)v33 + 24LL))(
                    v33,
                    0LL,
                    0LL,
                    L"featureType",
                    &lpString1) )
            {
              LODWORD(v13) = cchCount1[0];
              if ( *(_QWORD *)cchCount1 == -1LL )
              {
                if ( lpString1 )
                {
                  v13 = -1LL;
                  do
                    ++v13;
                  while ( lpString1[v13] );
                }
                else
                {
                  LODWORD(v13) = 0;
                }
              }
              v14 = &pszDefault;
              if ( lpString1 )
                v14 = lpString1;
              v15 = CompareStringOrdinal(v14, v13, L"language", -1, 0);
              v16 = DWORD1(v59);
              if ( v15 == 2 )
                v16 = 1;
              DWORD1(v59) = v16;
            }
            v53 = 0LL;
            *(_QWORD *)v54 = -1LL;
            v55 = -1LL;
            if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, LPCWCH *))(*(_QWORD *)v33 + 24LL))(
                   v33,
                   0LL,
                   0LL,
                   L"Visibility",
                   &v53) )
            {
              goto LABEL_44;
            }
            LODWORD(v17) = v54[0];
            if ( *(_QWORD *)v54 == -1LL )
            {
              if ( v53 )
              {
                v17 = -1LL;
                do
                  ++v17;
                while ( v53[v17] );
              }
              else
              {
                LODWORD(v17) = 0;
              }
            }
            v18 = &pszDefault;
            if ( v53 )
              v18 = v53;
            if ( CompareStringOrdinal(v18, v17, L"hidden", -1, 0) != 2 )
LABEL_44:
              v8 = 1;
            if ( v53 )
            {
              CoTaskMemFree((LPVOID)v53);
              v53 = 0LL;
            }
            *(_QWORD *)v54 = 0LL;
            v55 = 0LL;
            if ( lpString1 )
              CoTaskMemFree((LPVOID)lpString1);
          }
          v19 = v33;
          if ( v33 )
          {
            v33 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          }
          if ( v8 == 1 && !v9 )
            break;
        }
LABEL_71:
        memset_0(v66, 0, sizeof(v66));
        v59 = v66[0];
        v60 = v66[1];
        v61 = v66[2];
        v62 = v66[3];
        v63 = v66[4];
        v64 = v66[5];
        v25 = v42;
        if ( v42 )
        {
          v42 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
        v26 = v32;
        if ( v32 )
        {
          v32 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        if ( v9 )
          goto LABEL_79;
      }
      v20 = v32;
      if ( v47 )
      {
        CoTaskMemFree(v47);
        v47 = 0LL;
      }
      v48 = -1LL;
      v49 = -1LL;
      (*(void (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v20 + 32LL))(v20, 2LL, &v47);
      *((_QWORD *)&v59 + 1) = v47;
      v21 = v32;
      if ( v44 )
      {
        CoTaskMemFree(v44);
        v44 = 0LL;
      }
      v45 = -1LL;
      v46 = -1LL;
      (*(void (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v21 + 32LL))(v21, 35LL, &v44);
      *(_QWORD *)&v61 = v44;
      if ( v40 == 6 || v40 == -19 )
      {
        if ( v34 )
        {
          CoTaskMemFree(v34);
          v34 = 0LL;
        }
        v23 = L"SystemSettings_Optional_Features_Restart_Needed";
      }
      else
      {
        if ( v40 != 5 )
        {
          v24 = v32;
          if ( v34 )
          {
            CoTaskMemFree(v34);
            v34 = 0LL;
          }
          v35 = -1LL;
          v36 = -1LL;
          (*(void (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v24 + 32LL))(v24, 3LL, &v34);
          goto LABEL_70;
        }
        if ( v34 )
        {
          CoTaskMemFree(v34);
          v34 = 0LL;
        }
        v23 = L"SystemSettings_Optional_Features_Restart_NeededUninstall";
      }
      v35 = -1LL;
      v36 = -1LL;
      SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v23, &v34, v22);
LABEL_70:
      *(_QWORD *)&v60 = v34;
      (*(void (__fastcall **)(__int64, ULONGLONG *))(*(_QWORD *)v32 + 144LL))(v32, &ull);
      StrFormatByteSizeEx((unsigned int)ull, 2, pszBuf, 0x104u);
      *((_QWORD *)&v62 + 1) = pszBuf;
      v9 = SystemSettings::DataModel::COptionalFeaturesCollectionSetting::AddOptionalFeatureToCollection(
             (SystemSettings::DataModel::COptionalFeaturesCollectionSetting *)((char *)this - 32),
             (struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *)&v59);
      goto LABEL_71;
    }
LABEL_79:
    Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
      *((_QWORD *)this + 26),
      (_DWORD *)&ull + 1);
    Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    if ( HIDWORD(ull) )
      *((_BYTE *)Current + 241) = 0;
    else
      *((_BYTE *)Current + 242) = 1;
    *((_DWORD *)this + 60) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsApplicable");
    v2 = v34;
    v3 = v44;
  }
  if ( v3 )
  {
    CoTaskMemFree(v3);
    v44 = 0LL;
    v2 = v34;
  }
  v45 = 0LL;
  v46 = 0LL;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    v34 = 0LL;
  }
  v35 = 0LL;
  v36 = 0LL;
  if ( v47 )
  {
    CoTaskMemFree(v47);
    v47 = 0LL;
  }
  v48 = 0LL;
  v49 = 0LL;
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v51 = 0LL;
  v52 = 0LL;
  v29 = pProxy;
  if ( pProxy )
  {
    pProxy = 0LL;
    ((void (__fastcall *)(IUnknown *))v29->Release)(v29);
  }
  v30 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v30 + 16LL))(v30);
  }
  v31 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
}
