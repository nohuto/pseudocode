/*
 * XREFs of ?HandleNotification@VoicePackageSetting@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z @ 0x1800E0310
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18003A2EC (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 */

void __fastcall SystemSettings::Speech::VoicePackageSetting::HandleNotification(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _DWORD *v4; // r11
  SystemSettings::DataModel::CSettingBase *v5; // rcx
  const WCHAR *v6; // rdx
  SystemSettings::DataModel::CSettingBase *v7; // rbx
  const WCHAR *v8; // rdx

  v2 = a2 + 8;
  if ( std::operator==<unsigned short>((_QWORD *)(a2 + 8), (_QWORD *)(a1 + 40)) )
  {
    switch ( *v4 )
    {
      case 1:
        *(_DWORD *)(a1 + 72) = v4[11];
        v7 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, L"IsApplicable");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, L"IsEnabled");
        v8 = L"ActivityProgress";
        break;
      case 2:
        *(_DWORD *)(a1 + 72) = 0;
        v7 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, L"ActivityProgress");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, L"RemoveText");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, L"IsEnabled");
        v8 = L"IsApplicable";
        break;
      case 3:
        v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
        v6 = L"IsEnabled";
        goto LABEL_9;
      default:
        goto LABEL_10;
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, v8);
    v5 = v7;
    v6 = L"IsProgressEnabled";
LABEL_9:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, v6);
  }
LABEL_10:
  if ( *(_QWORD *)(v2 + 24) >= 8uLL )
    operator delete(*(void **)v2);
  *(_QWORD *)(v2 + 16) = 0LL;
  *(_QWORD *)(v2 + 24) = 7LL;
  *(_WORD *)v2 = 0;
}
