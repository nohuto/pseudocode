/*
 * XREFs of ?HandleNotification@VoicePackageSetting@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z @ 0x18005D050
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800CF9A4 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

void __fastcall SystemSettings::Speech::VoicePackageSetting::HandleNotification(__int64 a1, _DWORD *a2)
{
  void **v2; // rsi
  SystemSettings::DataModel::CSettingBase *v5; // rcx
  const HSTRING__ *v6; // rdx
  SystemSettings::DataModel::CSettingBase *v7; // rbx
  const HSTRING__ *v8; // rdx
  int v9; // eax

  v2 = (void **)(a2 + 2);
  if ( (unsigned int)std::wstring::compare(a2 + 2, a1 + 40) )
    goto LABEL_10;
  switch ( *a2 )
  {
    case 1:
      v9 = a2[11];
      v7 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      *(_DWORD *)(a1 + 72) = v9;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
        (const unsigned __int16 *)&stru_18028C4F8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
        (const unsigned __int16 *)&stru_180285128);
      v8 = &stru_180297100;
      goto LABEL_8;
    case 2:
      *(_DWORD *)(a1 + 72) = 0;
      v7 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
        (const unsigned __int16 *)&stru_180297100);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
        (const unsigned __int16 *)&stru_180296FD0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
        (const unsigned __int16 *)&stru_180285128);
      v8 = &stru_18028C4F8;
LABEL_8:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const unsigned __int16 *)v8);
      v5 = v7;
      v6 = &stru_180297128;
      goto LABEL_9;
    case 3:
      v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      v6 = &stru_180285128;
LABEL_9:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const unsigned __int16 *)v6);
      break;
  }
LABEL_10:
  std::wstring::~wstring(v2);
}
