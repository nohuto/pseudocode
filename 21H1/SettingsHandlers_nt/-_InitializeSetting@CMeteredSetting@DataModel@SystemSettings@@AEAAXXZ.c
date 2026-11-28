/*
 * XREFs of ?_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18014F60C
 * Callers:
 *     ?GetValue@CMeteredSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x18014F550 (-GetValue@CMeteredSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18014F7A0 (-get_IsEnabled@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18014F7E0 (-get_IsSetByGroupPolicy@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsSyncOnPaidNetworkAllowedByGroupPolicy@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAA_NXZ @ 0x18014EC4C (-IsSyncOnPaidNetworkAllowedByGroupPolicy@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAA_.c)
 *     ?_GetPolicySkipGroupPolicyCheck@CRoamingOptionsCoreBase@DataModel@SystemSettings@@AEAA?AW4SETTING_SYNC_POLICY_FLAGS@@XZ @ 0x18014ECF8 (-_GetPolicySkipGroupPolicyCheck@CRoamingOptionsCoreBase@DataModel@SystemSettings@@AEAA-AW4SETTIN.c)
 *     ?_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x18014F3F8 (-_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ??$_Notify@V_lambda_683f44f04e44e699bc1e4cd5e6442e5d_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683f44f04e44e699bc1e4cd5e6442e5d_@@@Z @ 0x18014FF90 (--$_Notify@V_lambda_683f44f04e44e699bc1e4cd5e6442e5d_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 */

void __fastcall SystemSettings::DataModel::CMeteredSetting::_InitializeSetting(
        SystemSettings::DataModel::CMeteredSetting *this)
{
  char v2; // al
  int v3; // ebx
  int v4; // edx
  bool IsSyncOnPaidNetworkAllowedByGroupPolicy; // al
  bool v6; // zf
  bool v7; // al
  bool v8; // al
  bool v9; // al
  bool v10; // cl
  char v11; // al
  int v12; // [rsp+30h] [rbp+8h] BYREF
  int *v13; // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 243) )
  {
    EnterCriticalSection(&stru_180394A70);
    v2 = byte_180394A69;
    v3 = dword_180394AE0;
    if ( dword_180394AE0 < 0 )
      v2 = 1;
    byte_180394A69 = v2;
    LeaveCriticalSection(&stru_180394A70);
    if ( v3 >= 0 )
    {
      v4 = *(_DWORD *)(*((_QWORD *)this + 11) + 32LL);
      if ( v4 )
      {
        if ( v4 == 1 )
        {
          IsSyncOnPaidNetworkAllowedByGroupPolicy = SystemSettings::DataModel::CRoamingOptionsCoreBase::IsSyncOnPaidNetworkAllowedByGroupPolicy(qword_180394AE8);
          v6 = *((_BYTE *)this + 244) == 0;
          *((_BYTE *)this + 241) = IsSyncOnPaidNetworkAllowedByGroupPolicy;
          v7 = !v6
            && IsSyncOnPaidNetworkAllowedByGroupPolicy
            && (SystemSettings::DataModel::CRoamingOptionsCoreBase::_GetPolicySkipGroupPolicyCheck((__int64)qword_180394AE8) & 1) != 0;
          v6 = *((_BYTE *)this + 241) == 0;
          *((_BYTE *)this + 242) = v7;
          v8 = !v6
            && (SystemSettings::DataModel::CRoamingOptionsCoreBase::_GetPolicySkipGroupPolicyCheck((__int64)qword_180394AE8) & 2) != 0;
          *((_BYTE *)this + 240) = v8;
          BYTE2(dword_180394AF0) = v8;
          SystemSettings::DataModel::CMeteredSettingSingleton::_PersistSettings((SystemSettings::DataModel::CMeteredSettingSingleton *)&SystemSettings::DataModel::g_CMeteredSettingSingleton);
        }
      }
      else
      {
        v9 = SystemSettings::DataModel::CRoamingOptionsCoreBase::IsSyncOnPaidNetworkAllowedByGroupPolicy(qword_180394AE8);
        *((_BYTE *)this + 241) = v9;
        v10 = v9 && *((_BYTE *)this + 244);
        *((_BYTE *)this + 242) = v10;
        if ( v9 )
          v11 = SystemSettings::DataModel::CRoamingOptionsCoreBase::_GetPolicySkipGroupPolicyCheck((__int64)qword_180394AE8) & 1;
        else
          v11 = 0;
        *((_BYTE *)this + 240) = v11;
        BYTE1(dword_180394AF0) = v11;
        SystemSettings::DataModel::CMeteredSettingSingleton::_PersistSettings((SystemSettings::DataModel::CMeteredSettingSingleton *)&SystemSettings::DataModel::g_CMeteredSettingSingleton);
        v12 = 0;
        v13 = &v12;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_683f44f04e44e699bc1e4cd5e6442e5d_>(
          &SystemSettings::DataModel::g_CMeteredSettingSingleton,
          &v13);
      }
      *((_BYTE *)this + 243) = 1;
    }
  }
}
