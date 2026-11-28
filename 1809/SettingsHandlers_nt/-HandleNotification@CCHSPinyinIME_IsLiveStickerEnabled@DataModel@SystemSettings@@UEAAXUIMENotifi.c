/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180050F30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsLiveStickerEnabled::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx

  if ( *(_DWORD *)a2 == 10 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"IsApplicable");
  }
  std::wstring::~wstring((void **)(a2 + 16));
}
