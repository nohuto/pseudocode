/*
 * XREFs of ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18012BC80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::PersonalizePreview::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  const WCHAR *v3; // rdx
  const WCHAR *v4; // rdx
  const WCHAR *v5; // rdx

  if ( a2 == 6 )
    goto LABEL_10;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v3 = L"PreviewImagePath";
      goto LABEL_4;
    }
    if ( a2 != 4 )
    {
      if ( a2 != 3 )
        return;
      v5 = L"FillType";
      goto LABEL_11;
    }
LABEL_10:
    v5 = L"PreviewImagePath";
LABEL_11:
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)(a1 - 208), v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"PreviewImageVisibility");
    v4 = L"PreviewImageTileVisibility";
    goto LABEL_12;
  }
  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    L"PreviewImagePath");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"PreviewImageVisibility");
  v3 = L"PreviewImageTileVisibility";
LABEL_4:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v3);
  v4 = L"BackgroundColor";
LABEL_12:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v4);
}
