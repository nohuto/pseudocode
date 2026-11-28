/*
 * XREFs of ?HandleNotification@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x1800F91F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@QEBG_NPEAPEAV123@@Z @ 0x180034E80 (-CreateInstance@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTME.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180089F00 (--1-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellItem@@XZ @ 0x180089F08 (--B-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellI.c)
 *     ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z @ 0x180090404 (-GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18009AE80 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800A3720 (-InsertAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800A3728 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?RemoveAt@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJI@Z @ 0x1800A5B70 (-RemoveAt@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Col.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E9398 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ @ 0x180164754 (-ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180188800 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_180188800.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::HandleNotification(
        SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting *this,
        struct SKeyboardNotification *a2,
        __int64 a3,
        const char *a4)
{
  _OWORD *v6; // rax
  _OWORD *v7; // rcx
  __int64 v8; // r8
  __int64 *v9; // rax
  int Instance; // eax
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 *v13; // rcx
  _OWORD *v14; // rax
  _OWORD *v15; // rcx
  __int64 v16; // r8
  __int64 *v17; // rax
  int v18; // eax
  wil::details::in1diag3 *v19; // rcx
  int Size; // eax
  __int64 v21; // r9
  wil::details::in1diag3 *v22; // rcx
  unsigned int v23; // r12d
  unsigned int v24; // r14d
  __int64 v25; // rbx
  __int64 *v26; // rax
  int v27; // eax
  wil::details::in1diag3 *v28; // rcx
  __int64 *v29; // rbx
  __int64 v30; // rdi
  HSTRING *AddressOf; // rax
  int v32; // eax
  wil::details::in1diag3 *v33; // rcx
  const unsigned __int16 *RawBuffer; // rax
  __int16 v35; // bx
  __int16 v36; // di
  int v37; // eax
  wil::details::in1diag3 *v38; // rcx
  unsigned int v39; // eax
  int v40; // eax
  wil::details::in1diag3 *v41; // rcx
  unsigned int i; // r12d
  __int64 v43; // rbx
  __int64 *v44; // rax
  int v45; // eax
  wil::details::in1diag3 *v46; // rcx
  _QWORD *v47; // rbx
  __int64 v48; // rdi
  HSTRING *v49; // rax
  int v50; // eax
  wil::details::in1diag3 *v51; // rcx
  const unsigned __int16 *v52; // rax
  int v53; // eax
  wil::details::in1diag3 *v54; // rcx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-7F8h]
  __int64 v56; // [rsp+30h] [rbp-7E8h] BYREF
  __int64 *v57[3]; // [rsp+38h] [rbp-7E0h] BYREF
  _OWORD v58[124]; // [rsp+50h] [rbp-7C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+818h] [rbp+0h]
  __int64 *v60; // [rsp+820h] [rbp+8h] BYREF
  __int64 **v61; // [rsp+828h] [rbp+10h] BYREF
  _QWORD *v62; // [rsp+830h] [rbp+18h] BYREF
  __int64 *v63; // [rsp+838h] [rbp+20h] BYREF

  v57[1] = (__int64 *)-2LL;
  try
  {
    if ( *((SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting **)a2 + 1) == this )
    {
      switch ( *(_DWORD *)a2 )
      {
        case 1:
          v60 = 0LL;
          v6 = (_OWORD *)*((_QWORD *)a2 + 2);
          v7 = v58;
          v8 = 15LL;
          do
          {
            *v7 = *v6;
            v7[1] = v6[1];
            v7[2] = v6[2];
            v7[3] = v6[3];
            v7[4] = v6[4];
            v7[5] = v6[5];
            v7[6] = v6[6];
            v7 += 8;
            *(v7 - 1) = v6[7];
            v6 += 8;
            --v8;
          }
          while ( v8 );
          *v7 = *v6;
          *((_DWORD *)v7 + 4) = *((_DWORD *)v6 + 4);
          v61 = &v60;
          v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v61);
          Instance = SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::CreateInstance(
                       v58,
                       *((_QWORD *)a2 + 3),
                       0,
                       v9);
          if ( Instance < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              76LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
              (const char *)(unsigned int)Instance);
          }
          else
          {
            v11 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                    *((_QWORD *)this + 30),
                    0,
                    (__int64)v60,
                    1);
            v12 = retaddr;
            if ( v11 >= 0 )
            {
              v13 = (__int64 *)&v60;
LABEL_26:
              Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(v13);
              return;
            }
          }
          wil::details::in1diag3::Throw_Hr(
            v12,
            77LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
            (const char *)(unsigned int)v11);
          goto LABEL_39;
        case 3:
          v56 = 0LL;
          v14 = (_OWORD *)*((_QWORD *)a2 + 2);
          v15 = v58;
          v16 = 15LL;
          do
          {
            *v15 = *v14;
            v15[1] = v14[1];
            v15[2] = v14[2];
            v15[3] = v14[3];
            v15[4] = v14[4];
            v15[5] = v14[5];
            v15[6] = v14[6];
            v15 += 8;
            *(v15 - 1) = v14[7];
            v14 += 8;
            --v16;
          }
          while ( v16 );
          *v15 = *v14;
          *((_DWORD *)v15 + 4) = *((_DWORD *)v14 + 4);
          v60 = &v56;
          v17 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *(&v60);
          v18 = SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::CreateInstance(
                  v58,
                  *((_QWORD *)a2 + 3),
                  0,
                  v17);
          v19 = retaddr;
          if ( v18 >= 0 )
          {
            LODWORD(v61) = wcstol((const wchar_t *)(*((_QWORD *)a2 + 2) + 888LL), 0LL, 16);
            LODWORD(v60) = 0;
            Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                     *((_QWORD *)this + 30),
                     &v60);
            v22 = retaddr;
            if ( Size >= 0 )
            {
              v23 = (unsigned int)v60;
              v24 = 0;
              while ( v24 < (unsigned int)v60 )
              {
                v63 = 0LL;
                v57[0] = (__int64 *)&v63;
                v25 = *((_QWORD *)this + 30);
                v26 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *(v57);
                v27 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                        v25,
                        v24,
                        v26);
                v28 = retaddr;
                if ( v27 < 0 )
                  goto LABEL_41;
                v62 = 0LL;
                v29 = v63;
                v30 = *v63;
                AddressOf = Windows::Internal::String::ReleaseAndGetAddressOf((Windows::Internal::String *)&v62);
                v32 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v30 + 48))(v29, AddressOf);
                v33 = retaddr;
                if ( v32 < 0 )
                  goto LABEL_42;
                RawBuffer = Microsoft::WRL::Wrappers::HString::GetRawBuffer((HSTRING *)&v62, 0LL);
                v35 = wcstol(RawBuffer, 0LL, 16);
                v36 = (__int16)v61;
                if ( (_WORD)v61 != v35 && v23 != (_DWORD)v60 )
                {
                  SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper((HSTRING *)&v62);
                  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v63);
                  break;
                }
                ++v24;
                SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper((HSTRING *)&v62);
                Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v63);
                v39 = v24;
                if ( v36 != v35 )
                  v39 = v23;
                v23 = v39;
              }
              v37 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAt(
                      *((_QWORD *)this + 30),
                      v23,
                      v56,
                      v21,
                      bIgnoreCase);
              v38 = retaddr;
              if ( v37 >= 0 )
              {
                v13 = &v56;
                goto LABEL_26;
              }
              goto LABEL_43;
            }
LABEL_40:
            wil::details::in1diag3::Throw_Hr(
              v22,
              89LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
              (const char *)(unsigned int)Size);
LABEL_41:
            wil::details::in1diag3::Throw_Hr(
              v28,
              94LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
              (const char *)(unsigned int)v27);
LABEL_42:
            wil::details::in1diag3::Throw_Hr(
              v33,
              96LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
              (const char *)(unsigned int)v32);
LABEL_43:
            wil::details::in1diag3::Throw_Hr(
              v38,
              111LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
              (const char *)(unsigned int)v37);
            goto LABEL_44;
          }
LABEL_39:
          wil::details::in1diag3::Throw_Hr(
            v19,
            83LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
            (const char *)(unsigned int)v18);
          goto LABEL_40;
        case 4:
          LODWORD(v60) = 0;
          v40 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                  *((_QWORD *)this + 30),
                  &v60);
          v41 = retaddr;
          if ( v40 < 0 )
          {
LABEL_44:
            wil::details::in1diag3::Throw_Hr(
              v41,
              119LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
              (const char *)(unsigned int)v40);
LABEL_45:
            wil::details::in1diag3::Throw_Hr(
              v46,
              123LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
              (const char *)(unsigned int)v45);
LABEL_46:
            wil::details::in1diag3::Throw_Hr(
              v51,
              125LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
              (const char *)(unsigned int)v50);
            goto LABEL_47;
          }
          for ( i = 0; ; ++i )
          {
            if ( i >= (unsigned int)v60 )
              return;
            v62 = 0LL;
            v63 = (__int64 *)&v62;
            v43 = *((_QWORD *)this + 30);
            v44 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *(&v63);
            v45 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                    v43,
                    i,
                    v44);
            v46 = retaddr;
            if ( v45 < 0 )
              goto LABEL_45;
            v61 = 0LL;
            v47 = v62;
            v48 = *v62;
            v49 = Windows::Internal::String::ReleaseAndGetAddressOf((Windows::Internal::String *)&v61);
            v50 = (*(__int64 (__fastcall **)(_QWORD *, HSTRING *))(v48 + 48))(v47, v49);
            v51 = retaddr;
            if ( v50 < 0 )
              goto LABEL_46;
            v52 = Microsoft::WRL::Wrappers::HString::GetRawBuffer((HSTRING *)&v61, 0LL);
            if ( CompareStringOrdinal((LPCWCH)(*((_QWORD *)a2 + 2) + 888LL), -1, (LPCWCH)v52, -1, 1) == 2 )
              break;
            SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper((HSTRING *)&v61);
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v62);
          }
          v53 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::RemoveAt(
                  *((_QWORD *)this + 30),
                  i);
          v54 = retaddr;
          if ( v53 < 0 )
          {
LABEL_47:
            wil::details::in1diag3::Throw_Hr(
              v54,
              129LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
              (const char *)(unsigned int)v53);
            JUMPOUT(0x1800F97AELL);
          }
          SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper((HSTRING *)&v61);
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v62);
          break;
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x88,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      a4);
  }
}
