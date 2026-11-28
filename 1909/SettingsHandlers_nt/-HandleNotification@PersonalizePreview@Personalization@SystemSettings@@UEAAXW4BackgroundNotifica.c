/*
 * XREFs of ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18016D980
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::PersonalizePreview::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rbx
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
      v3 = (RTL_SRWLOCK *)(a1 - 208);
      v5 = &stru_180299030;
      goto LABEL_4;
    }
    if ( a2 != 4 )
    {
      if ( a2 != 3 )
        return;
      v8 = &stru_180298FA0;
      goto LABEL_11;
    }
LABEL_10:
    v8 = &stru_180299030;
LABEL_11:
    v3 = (RTL_SRWLOCK *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)v8, a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180299058, v9);
    v7 = &stru_180298FD8;
    goto LABEL_12;
  }
  v3 = (RTL_SRWLOCK *)(a1 - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_180299030, a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180299058, v4);
  v5 = &stru_180298FD8;
LABEL_4:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)v5, a3);
  v7 = &stru_180299010;
LABEL_12:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)v7, v6);
}
