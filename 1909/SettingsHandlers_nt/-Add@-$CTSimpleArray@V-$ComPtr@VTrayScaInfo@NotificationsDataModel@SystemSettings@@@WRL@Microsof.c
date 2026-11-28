/*
 * XREFs of ?Add@?$CTSimpleArray@V?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@PEA_K@Z @ 0x18011EE00
 * Callers:
 *     ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x18011F82C (-PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180020940 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042824 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>>::Add(
        _QWORD *a1,
        __int64 *a2,
        void *a3)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 *v7; // rcx

  v4 = 0;
  v5 = a1[1];
  if ( v5 != a1[3]
    || (v4 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
               a1,
               v5 + 1,
               a3),
        v4 >= 0) )
  {
    ++a1[1];
    v7 = (__int64 *)(*a1 + 8LL * a1[1] - 8);
    if ( *a1 + 8LL * a1[1] != 8 )
    {
      *v7 = *a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v7);
    }
  }
  return (unsigned int)v4;
}
