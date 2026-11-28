/*
 * XREFs of ?HandleNotification@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAXU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A8410
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  const wchar_t *v4; // rdx
  unsigned int v5; // r8d
  SystemSettings::DataModel::CSettingBase *v6; // rcx
  const HSTRING__ *v7; // rdx
  unsigned int v8; // r8d

  if ( *(_DWORD *)a2 == 1 )
  {
    v4 = *(const wchar_t **)(a1 + 248);
    if ( v4 && wcsstr(*(const wchar_t **)(a2 + 40), v4) )
    {
      v6 = (SystemSettings::DataModel::CSettingBase *)(a1 + 32);
      *(_DWORD *)(a1 + 484) = *(_DWORD *)(a2 + 80);
      v7 = &stru_180295DA0;
LABEL_11:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)v7, v5);
    }
  }
  else if ( *(_DWORD *)a2 == 4 && wcsstr(*(const wchar_t **)(a2 + 8), *(const wchar_t **)(a1 + 272)) )
  {
    if ( *(_DWORD *)(a2 + 76) )
      *(_BYTE *)(a1 + 488) = 0;
    else
      *(_BYTE *)(a1 + 488) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
      (const WCHAR *)&stru_1802FB750,
      v8);
    v6 = (SystemSettings::DataModel::CSettingBase *)(a1 + 32);
    v7 = &stru_1802FB720;
    goto LABEL_11;
  }
}
