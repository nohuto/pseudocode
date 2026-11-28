/*
 * XREFs of ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801A8E34
 * Callers:
 *     ?DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A6D90 (-DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A6F30 (-DoGetValueAsyncWork@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEA.c)
 *     ?DoGetValueAsyncWork@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A7490 (-DoGetValueAsyncWork@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXX.c)
 *     ?Invoke@COptionalFeaturesInstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801A88E0 (-Invoke@COptionalFeaturesInstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@COptionalFeaturesUninstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801A89E0 (-Invoke@COptionalFeaturesUninstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_27694643@@@wil@@SA_NXZ @ 0x1800703C4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_27694643@@@wil@@SA_NX.c)
 *     ?_isAdmin@DataModel@SystemSettings@@YAHXZ @ 0x1800703EC (-_isAdmin@DataModel@SystemSettings@@YAHXZ.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180183E54 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___ @ 0x1801A3A64 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--_OptionalFeaturesNotifica.c)
 */

struct IOptionalFeaturesAdminHelper *__fastcall SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(
        SystemSettings::DataModel::COptionalFeaturesStateSingleton *this)
{
  __int64 *v1; // rbx
  struct IOptionalFeaturesAdminHelper *result; // rax
  SystemSettings::DataModel *v4; // rcx
  SystemSettings::DataModel *ForegroundWindow; // rax
  int v6; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v7[100]; // [rsp+34h] [rbp-64h] BYREF
  int *v8; // [rsp+A0h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 248);
  result = (struct IOptionalFeaturesAdminHelper *)*((_QWORD *)this + 31);
  if ( !result )
  {
    if ( !wil::Feature<__WilFeatureTraits_Feature_Servicing_2009c_27694643>::__private_IsEnabled((__int64)this)
      || (unsigned int)SystemSettings::DataModel::_isAdmin(v4) )
    {
      *((_BYTE *)this + 240) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
      ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
      if ( !(unsigned int)SystemSettings::DataModel::ExecuteAdminComObject(
                            ForegroundWindow,
                            (const WCHAR *)&stru_18029C2F0,
                            &GUID_cecad1b6_9620_4295_93c6_85b305d82ae4,
                            &GUID_fa2e34f9_422d_4424_84a0_797dd0a75646,
                            (const struct _GUID *)v1) )
      {
        if ( *v1 )
          *((_BYTE *)this + 240) = 1;
      }
      memset_0(v7, 0, 0x5CuLL);
      v6 = 5;
      v8 = &v6;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___(
        (__int64)this + 40,
        (_OWORD **)&v8);
      return (struct IOptionalFeaturesAdminHelper *)*v1;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
