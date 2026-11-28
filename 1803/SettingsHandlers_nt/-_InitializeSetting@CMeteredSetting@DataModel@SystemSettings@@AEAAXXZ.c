/*
 * XREFs of ?_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B77AC
 * Callers:
 *     ?GetValue@CMeteredSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801B7020 (-GetValue@CMeteredSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801B79F0 (-get_IsEnabled@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801B7A20 (-get_IsSetByGroupPolicy@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetInitResult@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1801B6FD0 (-GetInitResult@-$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 *     ?IsSyncOnPaidNetworkAllowedByGroupPolicy@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801B7070 (-IsSyncOnPaidNetworkAllowedByGroupPolicy@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAA_.c)
 *     ?SetIsMeteredNetworkEnabled@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAX_N@Z @ 0x1801B72B0 (-SetIsMeteredNetworkEnabled@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAX_N@Z.c)
 *     ?_GetPolicySkipGroupPolicyCheck@CRoamingOptionsCoreBase@DataModel@SystemSettings@@AEAA?AW4SETTING_SYNC_POLICY_FLAGS@@XZ @ 0x1801B7618 (-_GetPolicySkipGroupPolicyCheck@CRoamingOptionsCoreBase@DataModel@SystemSettings@@AEAA-AW4SETTIN.c)
 *     ?_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801B78C0 (-_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMeteredSetting::_InitializeSetting(
        SystemSettings::DataModel::CMeteredSetting *this)
{
  int v2; // ecx
  bool IsSyncOnPaidNetworkAllowedByGroupPolicy; // al
  bool v4; // zf
  bool v5; // al
  bool v6; // al
  bool v7; // al
  bool v8; // cl
  char v9; // al

  if ( !*((_BYTE *)this + 243)
    && (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::GetInitResult((__int64)&SystemSettings::DataModel::g_CMeteredSettingSingleton) >= 0 )
  {
    v2 = *(_DWORD *)(*((_QWORD *)this + 11) + 32LL);
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        IsSyncOnPaidNetworkAllowedByGroupPolicy = SystemSettings::DataModel::CRoamingOptionsCoreBase::IsSyncOnPaidNetworkAllowedByGroupPolicy(qword_180467C88);
        v4 = *((_BYTE *)this + 244) == 0;
        *((_BYTE *)this + 241) = IsSyncOnPaidNetworkAllowedByGroupPolicy;
        v5 = !v4
          && IsSyncOnPaidNetworkAllowedByGroupPolicy
          && (SystemSettings::DataModel::CRoamingOptionsCoreBase::_GetPolicySkipGroupPolicyCheck(qword_180467C88) & 1) != 0;
        v4 = *((_BYTE *)this + 241) == 0;
        *((_BYTE *)this + 242) = v5;
        v6 = !v4
          && (SystemSettings::DataModel::CRoamingOptionsCoreBase::_GetPolicySkipGroupPolicyCheck(qword_180467C88) & 2) != 0;
        *((_BYTE *)this + 240) = v6;
        BYTE2(dword_180467C90) = v6;
        SystemSettings::DataModel::CMeteredSettingSingleton::_PersistSettings((SystemSettings::DataModel::CMeteredSettingSingleton *)&SystemSettings::DataModel::g_CMeteredSettingSingleton);
      }
    }
    else
    {
      v7 = SystemSettings::DataModel::CRoamingOptionsCoreBase::IsSyncOnPaidNetworkAllowedByGroupPolicy(qword_180467C88);
      *((_BYTE *)this + 241) = v7;
      v8 = v7 && *((_BYTE *)this + 244);
      *((_BYTE *)this + 242) = v8;
      if ( v7 )
        v9 = SystemSettings::DataModel::CRoamingOptionsCoreBase::_GetPolicySkipGroupPolicyCheck(qword_180467C88) & 1;
      else
        v9 = 0;
      *((_BYTE *)this + 240) = v9;
      SystemSettings::DataModel::CMeteredSettingSingleton::SetIsMeteredNetworkEnabled(
        (SystemSettings::DataModel::CMeteredSettingSingleton *)&SystemSettings::DataModel::g_CMeteredSettingSingleton,
        v9);
    }
    *((_BYTE *)this + 243) = 1;
  }
}
