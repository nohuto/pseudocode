/*
 * XREFs of ?HandleNotification@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18009AA10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18003ACF0 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18009AB0C (-_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A9E88 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?FreeConnectionIPInfo@@YAXPEAPEAUConnectionIPInfo@@@Z @ 0x1800AC210 (-FreeConnectionIPInfo@@YAXPEAPEAUConnectionIPInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CEthernetAdapterProperties::HandleNotification(__int64 a1, __int64 a2)
{
  char v3; // si
  _RTL_CRITICAL_SECTION *v4; // rdi
  SystemSettings::DataModel::CSettingBase *v5; // rbx

  v3 = 1;
  if ( *(_DWORD *)(a2 + 24) == 1 )
  {
    if ( *(_BYTE *)(a1 + 248) )
    {
      v4 = (_RTL_CRITICAL_SECTION *)(a1 + 864);
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 864));
      FreeConnectionIPInfo((struct ConnectionIPInfo **)(a1 + 848));
      if ( v4 )
        LeaveCriticalSection(v4);
      if ( (int)SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                  *(_QWORD *)(a1 + 256),
                  1LL,
                  a1 + 264) < 0
        || (int)SystemSettings::DataModel::CEthernetAdapterProperties::_GetAdapterSettings((SystemSettings::DataModel::CEthernetAdapterProperties *)a1) < 0 )
      {
        Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*(_QWORD *)(a1 + 240));
        v3 = 0;
      }
      *(_BYTE *)(a1 + 856) = v3;
      v5 = (SystemSettings::DataModel::CSettingBase *)(a1 + 32);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"IsApplicable");
    }
    else
    {
      v5 = (SystemSettings::DataModel::CSettingBase *)(a1 + 32);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"Description");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"Value");
  }
}
