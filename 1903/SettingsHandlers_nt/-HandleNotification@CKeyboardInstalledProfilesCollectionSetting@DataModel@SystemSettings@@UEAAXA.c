/*
 * XREFs of ?HandleNotification@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x180122180
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180019CE8 (memcpy_0.c)
 *     ??1?$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18001EF64 (--1-$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020D8C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@QEBG_NPEAPEAV123@@Z @ 0x18004C058 (-CreateInstance@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTME.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellItem@@XZ @ 0x1800549C0 (--B-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellI.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AF018 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ @ 0x1800AF8A8 (-ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ.c)
 *     ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z @ 0x1800AF9E8 (-GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800BBA00 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800C4C50 (-InsertAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800C4F28 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?RemoveAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJI@Z @ 0x1800C7590 (-RemoveAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800CEAC0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::HandleNotification(
        SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting *this,
        struct SKeyboardNotification *a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v6; // r9
  int Instance; // eax
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 *v10; // rcx
  __int64 *v11; // r9
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  int Size; // eax
  __int64 v15; // r9
  wil::details::in1diag3 *v16; // rcx
  unsigned int v17; // r12d
  unsigned int v18; // r13d
  unsigned int i; // r15d
  __int64 v20; // rbx
  __int64 *v21; // r8
  int v22; // eax
  wil::details::in1diag3 *v23; // rcx
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, HSTRING *); // rdi
  HSTRING *AddressOf; // rdx
  int v27; // eax
  wil::details::in1diag3 *v28; // rcx
  const unsigned __int16 *RawBuffer; // rax
  __int16 v30; // ax
  int v31; // eax
  wil::details::in1diag3 *v32; // rcx
  int v33; // eax
  wil::details::in1diag3 *v34; // rcx
  unsigned int j; // r12d
  __int64 v36; // rbx
  __int64 *v37; // r8
  int v38; // eax
  wil::details::in1diag3 *v39; // rcx
  __int64 v40; // rbx
  __int64 (__fastcall *v41)(__int64, HSTRING *); // rdi
  HSTRING *v42; // rdx
  int v43; // eax
  wil::details::in1diag3 *v44; // rcx
  const unsigned __int16 *v45; // rax
  int v46; // eax
  wil::details::in1diag3 *v47; // rcx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-7F8h]
  __int64 *v49[2]; // [rsp+30h] [rbp-7E8h] BYREF
  _BYTE v50[2008]; // [rsp+40h] [rbp-7D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+818h] [rbp+0h]
  __int64 **v52; // [rsp+820h] [rbp+8h] BYREF
  __int64 **v53; // [rsp+828h] [rbp+10h] BYREF
  __int64 v54; // [rsp+830h] [rbp+18h] BYREF
  __int64 *v55; // [rsp+838h] [rbp+20h] BYREF

  v49[1] = (__int64 *)-2LL;
  if ( *((SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting **)a2 + 1) != this )
    return;
  try
  {
    switch ( *(_DWORD *)a2 )
    {
      case 1:
        v52 = 0LL;
        v53 = (__int64 **)&v52;
        memcpy_0(v50, *((const void **)a2 + 2), 0x794uLL);
        v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v53);
        Instance = SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::CreateInstance(
                     v50,
                     *((_QWORD *)a2 + 3),
                     0,
                     v6);
        if ( Instance < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            87LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
            (const char *)(unsigned int)Instance);
        }
        else
        {
          v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                 *((_QWORD *)this + 30),
                 0,
                 (__int64)v52,
                 1);
          v9 = retaddr;
          if ( v8 >= 0 )
          {
            v10 = (__int64 *)&v52;
LABEL_21:
            Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(v10);
            return;
          }
        }
        wil::details::in1diag3::Throw_Hr(
          v9,
          88LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)v8);
        goto LABEL_34;
      case 3:
        v55 = 0LL;
        v52 = &v55;
        memcpy_0(v50, *((const void **)a2 + 2), 0x794uLL);
        v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v52);
        v12 = SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::CreateInstance(
                v50,
                *((_QWORD *)a2 + 3),
                0,
                v11);
        v13 = retaddr;
        if ( v12 >= 0 )
        {
          LODWORD(v53) = wcstol((const wchar_t *)(*((_QWORD *)a2 + 2) + 888LL), 0LL, 16);
          LODWORD(v52) = 0;
          Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                   *((_QWORD *)this + 30),
                   &v52);
          v16 = retaddr;
          if ( Size >= 0 )
          {
            v17 = (unsigned int)v52;
            v18 = (unsigned int)v52;
            for ( i = 0; i < v17; ++i )
            {
              v54 = 0LL;
              v20 = *((_QWORD *)this + 30);
              v49[0] = &v54;
              v21 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *(v49);
              v22 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                      v20,
                      i,
                      v21);
              v23 = retaddr;
              if ( v22 < 0 )
                goto LABEL_36;
              v52 = 0LL;
              v24 = v54;
              v25 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v54 + 48LL);
              AddressOf = Windows::Internal::String::ReleaseAndGetAddressOf((HSTRING *)&v52);
              v27 = v25(v24, AddressOf);
              v28 = retaddr;
              if ( v27 < 0 )
                goto LABEL_37;
              RawBuffer = Microsoft::WRL::Wrappers::HString::GetRawBuffer((HSTRING *)&v52, 0LL);
              v30 = wcstol(RawBuffer, 0LL, 16);
              if ( (_WORD)v53 == v30 )
              {
                v18 = i + 1;
              }
              else if ( v18 != v17 )
              {
                SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper((HSTRING *)&v52);
                Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(&v54);
                break;
              }
              SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper((HSTRING *)&v52);
              Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(&v54);
            }
            v31 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAt(
                    *((_QWORD *)this + 30),
                    v18,
                    (__int64)v55,
                    v15,
                    bIgnoreCase);
            v32 = retaddr;
            if ( v31 >= 0 )
            {
              v10 = (__int64 *)&v55;
              goto LABEL_21;
            }
            goto LABEL_38;
          }
LABEL_35:
          wil::details::in1diag3::Throw_Hr(
            v16,
            100LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
            (const char *)(unsigned int)Size);
LABEL_36:
          wil::details::in1diag3::Throw_Hr(
            v23,
            105LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
            (const char *)(unsigned int)v22);
LABEL_37:
          wil::details::in1diag3::Throw_Hr(
            v28,
            107LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
            (const char *)(unsigned int)v27);
LABEL_38:
          wil::details::in1diag3::Throw_Hr(
            v32,
            122LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
            (const char *)(unsigned int)v31);
          goto LABEL_39;
        }
LABEL_34:
        wil::details::in1diag3::Throw_Hr(
          v13,
          94LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)v12);
        goto LABEL_35;
      case 4:
        LODWORD(v52) = 0;
        v33 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                *((_QWORD *)this + 30),
                &v52);
        v34 = retaddr;
        if ( v33 < 0 )
        {
LABEL_39:
          wil::details::in1diag3::Throw_Hr(
            v34,
            130LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
            (const char *)(unsigned int)v33);
LABEL_40:
          wil::details::in1diag3::Throw_Hr(
            v39,
            134LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
            (const char *)(unsigned int)v38);
LABEL_41:
          wil::details::in1diag3::Throw_Hr(
            v44,
            136LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
            (const char *)(unsigned int)v43);
          goto LABEL_42;
        }
        for ( j = 0; ; ++j )
        {
          if ( j >= (unsigned int)v52 )
            return;
          v54 = 0LL;
          v36 = *((_QWORD *)this + 30);
          v55 = &v54;
          v37 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *(&v55);
          v38 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                  v36,
                  j,
                  v37);
          v39 = retaddr;
          if ( v38 < 0 )
            goto LABEL_40;
          v53 = 0LL;
          v40 = v54;
          v41 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v54 + 48LL);
          v42 = Windows::Internal::String::ReleaseAndGetAddressOf((HSTRING *)&v53);
          v43 = v41(v40, v42);
          v44 = retaddr;
          if ( v43 < 0 )
            goto LABEL_41;
          v45 = Microsoft::WRL::Wrappers::HString::GetRawBuffer((HSTRING *)&v53, 0LL);
          if ( CompareStringOrdinal((LPCWCH)(*((_QWORD *)a2 + 2) + 888LL), -1, (LPCWCH)v45, -1, 1) == 2 )
            break;
          SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper((HSTRING *)&v53);
          Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(&v54);
        }
        v46 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAt(
                *((_QWORD *)this + 30),
                j);
        v47 = retaddr;
        if ( v46 < 0 )
        {
LABEL_42:
          wil::details::in1diag3::Throw_Hr(
            v47,
            140LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
            (const char *)(unsigned int)v46);
          JUMPOUT(0x1801226A3LL);
        }
        SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper((HSTRING *)&v53);
        Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(&v54);
        break;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x93,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      a4);
  }
}
