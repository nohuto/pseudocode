/*
 * XREFs of ?HandleNotification@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1800A5730
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1800360E0 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A5824 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A89B8 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?FreeConnectionIPInfo@@YAXPEAPEAUConnectionIPInfo@@@Z @ 0x1800AAD40 (-FreeConnectionIPInfo@@YAXPEAPEAUConnectionIPInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CWifiAdapterProperties::HandleNotification(__int64 a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v3; // rdi
  SystemSettings::DataModel::CSettingBase *v4; // rbx

  if ( *(_DWORD *)(a2 + 24) == 2 )
  {
    if ( *(_BYTE *)(a1 + 248) )
    {
      v3 = (_RTL_CRITICAL_SECTION *)(a1 + 1464);
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 1464));
      FreeConnectionIPInfo((struct ConnectionIPInfo **)(a1 + 848));
      if ( v3 )
        LeaveCriticalSection(v3);
      if ( (int)SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                  *(_QWORD *)(a1 + 256),
                  2LL,
                  a1 + 264) < 0 )
      {
        Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*(_QWORD *)(a1 + 240));
        *(_BYTE *)(a1 + 1460) = 0;
      }
      else
      {
        *(_BYTE *)(a1 + 1460) = 1;
        SystemSettings::DataModel::CWifiAdapterProperties::_GetAdapterSettings((SystemSettings::DataModel::CWifiAdapterProperties *)a1);
      }
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 + 32);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"IsApplicable");
    }
    else
    {
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 + 32);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Description");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Value");
  }
}
