/*
 * XREFs of ?DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801704A0
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180035AE0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18016C1B4 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x18016C224 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 *     ?FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUICbsSession@@@Z @ 0x18017065C (-FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUI.c)
 *     ??$_Notify@V_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@Z @ 0x180172910 (--$_Notify@V_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@-$CSingletonHelper@U_OptionalFeaturesNot.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *this)
{
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rcx
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v3; // rax
  struct IOptionalFeaturesAdminHelper *AdminHelper; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdi
  struct ICbsSession *v7; // rcx
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v8; // rax
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v9; // rax
  struct ICbsSession *v10; // rcx
  __int64 v11; // rcx
  _OWORD v12[6]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v13[8]; // [rsp+A0h] [rbp-60h] BYREF
  int v14; // [rsp+130h] [rbp+30h] BYREF
  _OWORD *v15; // [rsp+138h] [rbp+38h] BYREF
  struct ICbsSession *v16; // [rsp+140h] [rbp+40h] BYREF
  __int64 v17; // [rsp+148h] [rbp+48h] BYREF

  v17 = 0LL;
  v16 = 0LL;
  memset_0(v12, 0, sizeof(v12));
  v14 = 0;
  LODWORD(v15) = 0;
  Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(Current) )
  {
    v3 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    AdminHelper = SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(v3);
    v5 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(struct IOptionalFeaturesAdminHelper *, __int64, _QWORD, __int64 *))(*(_QWORD *)AdminHelper
                                                                                              + 40LL))(
      AdminHelper,
      32LL,
      0LL,
      &v17);
    while ( 1 )
    {
      v6 = v17;
      v7 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(struct ICbsSession *))(*(_QWORD *)v7 + 16LL))(v7);
      }
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, struct ICbsSession **, int *))(*(_QWORD *)v6 + 24LL))(
             v6,
             1LL,
             &v16,
             &v14)
        || !v14 )
      {
        break;
      }
      SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::FindFeatureToAdd(
        (SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *)((char *)this - 32),
        v16);
    }
  }
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
    *((_QWORD *)this + 26),
    &v15);
  v8 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( (_DWORD)v15 )
    *((_BYTE *)v8 + 241) = 0;
  else
    *((_BYTE *)v8 + 241) = 1;
  LODWORD(v12[0]) = 5;
  v13[0] = v12[0];
  v13[1] = v12[1];
  v13[2] = v12[2];
  v13[3] = v12[3];
  v13[4] = v12[4];
  v13[5] = v12[5];
  v9 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  v15 = v13;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::_Notify<_lambda_0a9e2e77757166d0ebc4331dcefdf894_>(
    (char *)v9 + 40,
    &v15);
  v10 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(struct ICbsSession *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
}
