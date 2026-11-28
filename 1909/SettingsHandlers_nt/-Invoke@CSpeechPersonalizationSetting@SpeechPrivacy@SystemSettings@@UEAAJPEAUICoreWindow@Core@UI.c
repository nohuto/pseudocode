/*
 * XREFs of ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x180126B80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x1800C62F0 (-Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Fou.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::Invoke(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 248) != 1 )
  {
    *(_DWORD *)(a1 + 248) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (RTL_SRWLOCK *)a1,
      (const WCHAR *)&stru_1802EEE28,
      (unsigned int)a3);
  }
  v7 = *a3;
  return SystemSettings::DataModel::CActionSetting::Invoke((SystemSettings::DataModel::CActionSetting *)a1, a2, &v7);
}
