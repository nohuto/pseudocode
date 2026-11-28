/*
 * XREFs of ?AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJPEBGW4EnrollmentEnrollType@@@Z @ 0x18014852C
 * Callers:
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x180148210 (-DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004612C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800673A8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@@12@XZ @ 0x18014AFE4 (--$Make@VCEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 *     ??$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@Z @ 0x18014C920 (--$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@-$CSingletonHelper@UCorpDeviceNotificati.c)
 *     ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x18014D98C (-PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::AddEnrollmentToSettingsList(
        __int64 a1,
        const unsigned __int16 *a2,
        int a3)
{
  __int64 v7; // rbx
  int v8; // edi
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v15; // rdi
  const unsigned __int16 *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD v20[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v22; // [rsp+70h] [rbp+30h] BYREF
  __int64 v23; // [rsp+88h] [rbp+48h] BYREF

  v20[1] = -2LL;
  if ( !*(_QWORD *)(a1 + 240) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x588,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  v7 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting,>(&v22);
  if ( !v22 )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)0x8007000ELL);
    v9 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    goto LABEL_18;
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v22 + 256,
          a2,
          0xFFFFFFFFFFFFFFFFuLL);
  v8 = v10;
  if ( v10 < 0 )
  {
    v11 = 1450LL;
    goto LABEL_8;
  }
  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::PopulateEnrollmentID();
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
  {
LABEL_16:
    *(_BYTE *)(v22 + 332) = 1;
    v7 = v22;
    v8 = 0;
    goto LABEL_17;
  }
  v13 = v22;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(
                                                *(HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton
                                                           + 8),
                                                0LL);
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v13 + 280,
          StringRawBuffer,
          0xFFFFFFFFFFFFFFFFuLL);
  v8 = v10;
  if ( v10 < 0 )
  {
    v11 = 1454LL;
    goto LABEL_8;
  }
  v15 = v22;
  v16 = (const unsigned __int16 *)WindowsGetStringRawBuffer(
                                    *(HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton
                                               + 16),
                                    0LL);
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v15 + 304,
          v16,
          0xFFFFFFFFFFFFFFFFuLL);
  v8 = v10;
  if ( v10 >= 0 )
  {
    *(_DWORD *)(v22 + 328) = a3;
    goto LABEL_16;
  }
  v11 = 1455LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
    (const char *)(unsigned int)v10);
  v12 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_17:
  if ( v8 >= 0 )
  {
    v23 = 0LL;
    v17 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v7)(
            v7,
            &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
            &v23);
    v8 = v17;
    if ( v17 >= 0 )
    {
      v17 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
              *(_QWORD *)(a1 + 240),
              0,
              v23,
              1);
      v8 = v17;
      if ( v17 >= 0 )
      {
        v22 = 1LL;
        v20[0] = &v22;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
          &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
          v20);
        v8 = 0;
LABEL_25:
        v19 = v23;
        if ( v23 )
        {
          v23 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        goto LABEL_27;
      }
      v18 = 1421LL;
    }
    else
    {
      v18 = 1420LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_25;
  }
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x58A,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
    (const char *)(unsigned int)v8);
LABEL_27:
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v8;
}
