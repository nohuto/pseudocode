/*
 * XREFs of ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18019A4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::PersonalizePreview::HandleNotification(__int64 a1, int a2)
{
  const HSTRING__ *v2; // rdx
  RTL_SRWLOCK *v3; // rbx
  const HSTRING__ *v4; // rdx
  const HSTRING__ *v5; // rdx

  if ( a2 == 6 )
    goto LABEL_2;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      if ( a2 != 4 )
      {
        if ( a2 != 3 )
          return;
        v2 = &stru_1803C9868;
        goto LABEL_11;
      }
LABEL_2:
      v2 = &stru_1803C98F8;
LABEL_11:
      v3 = (RTL_SRWLOCK *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)v2);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803C9880);
      v5 = &stru_1803C98B0;
      goto LABEL_12;
    }
    v3 = (RTL_SRWLOCK *)(a1 - 208);
    v4 = &stru_1803C98F8;
  }
  else
  {
    v3 = (RTL_SRWLOCK *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_1803C98F8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803C9880);
    v4 = &stru_1803C98B0;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)v4);
  v5 = &stru_1803C9848;
LABEL_12:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)v5);
}
