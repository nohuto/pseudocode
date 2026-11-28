/*
 * XREFs of ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18016CB50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::PersonalizePreview::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d
  const HSTRING__ *v5; // rdx
  unsigned int v6; // r8d
  const HSTRING__ *v7; // rdx
  const HSTRING__ *v8; // rdx
  unsigned int v9; // r8d

  if ( a2 == 6 )
    goto LABEL_10;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v5 = &stru_180297F18;
      goto LABEL_4;
    }
    if ( a2 != 4 )
    {
      if ( a2 != 3 )
        return;
      v8 = &stru_180297E88;
      goto LABEL_11;
    }
LABEL_10:
    v8 = &stru_180297F18;
LABEL_11:
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)v8,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180297EA0, v9);
    v7 = &stru_180297ED0;
    goto LABEL_12;
  }
  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    (const WCHAR *)&stru_180297F18,
    a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180297EA0, v4);
  v5 = &stru_180297ED0;
LABEL_4:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)v5, a3);
  v7 = &stru_180297E68;
LABEL_12:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)v7, v6);
}
