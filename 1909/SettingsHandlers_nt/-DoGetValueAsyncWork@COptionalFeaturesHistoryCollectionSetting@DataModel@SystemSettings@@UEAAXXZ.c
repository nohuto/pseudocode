/*
 * XREFs of ?DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A7990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800D1C00 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___ @ 0x1801A4664 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--_OptionalFeaturesNotifica.c)
 *     ?FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUICbsSession@@@Z @ 0x1801A83B4 (-FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUI.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801A8884 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801A9A84 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *this)
{
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rcx
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v3; // rax
  struct IOptionalFeaturesAdminHelper *AdminHelper; // rbx
  __int64 v5; // rbx
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v6; // rax
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v7; // rax
  __int64 v8[2]; // [rsp+30h] [rbp-89h] BYREF
  _OWORD v9[6]; // [rsp+40h] [rbp-79h] BYREF
  _OWORD v10[7]; // [rsp+A0h] [rbp-19h] BYREF
  int v11; // [rsp+120h] [rbp+67h] BYREF
  _OWORD *v12; // [rsp+128h] [rbp+6Fh] BYREF
  struct ICbsSession *v13; // [rsp+130h] [rbp+77h] BYREF
  __int64 v14; // [rsp+138h] [rbp+7Fh] BYREF

  v8[1] = -2LL;
  v14 = 0LL;
  v13 = 0LL;
  v8[0] = 0LL;
  memset_0(v9, 0, sizeof(v9));
  v11 = 0;
  LODWORD(v12) = 0;
  Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(Current) )
  {
    v3 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    AdminHelper = SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    (*(void (__fastcall **)(struct IOptionalFeaturesAdminHelper *, __int64, _QWORD, __int64 *))(*(_QWORD *)AdminHelper
                                                                                              + 40LL))(
      AdminHelper,
      32LL,
      0LL,
      &v14);
    while ( 1 )
    {
      v5 = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, struct ICbsSession **, int *))(*(_QWORD *)v5 + 24LL))(
             v5,
             1LL,
             &v13,
             &v11)
        || !v11 )
      {
        break;
      }
      SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::FindFeatureToAdd(
        (SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *)((char *)this - 32),
        v13);
    }
  }
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
    *((_QWORD *)this + 26),
    &v12);
  v6 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( (_DWORD)v12 )
    *((_BYTE *)v6 + 241) = 0;
  else
    *((_BYTE *)v6 + 241) = 1;
  LODWORD(v9[0]) = 5;
  v10[0] = v9[0];
  v10[1] = v9[1];
  v10[2] = v9[2];
  v10[3] = v9[3];
  v10[4] = v9[4];
  v10[5] = v9[5];
  v7 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  v12 = v10;
  SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___(
    (__int64)v7 + 40,
    &v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
}
