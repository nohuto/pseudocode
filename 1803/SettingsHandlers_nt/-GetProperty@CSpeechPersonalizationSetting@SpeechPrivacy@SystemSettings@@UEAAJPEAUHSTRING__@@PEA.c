/*
 * XREFs of ?GetProperty@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800FBFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180099E30 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009BD40 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringForCurrentStateInternal@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@IEAAJQEBGPEAPEAUIInspectable@@@Z @ 0x1800FC0D8 (-GetResourceStringForCurrentStateInternal@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSett.c)
 */

int __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetProperty(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *v7; // rcx
  const unsigned __int16 *v8; // r8
  struct IInspectable **v9; // r8
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  int v13; // ecx
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  bool IsHstringEqual; // al

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", v6) )
  {
    v9 = a3;
    v10 = L"ActionDescription";
    return SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
             v7,
             v10,
             v9);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E5090, v8) )
  {
    v9 = a3;
    v10 = (const unsigned __int16 *)&stru_1802E5090;
    return SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
             v7,
             v10,
             v9);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E2160, v11) )
  {
    v13 = *((_DWORD *)this + 62) >> 31;
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E6238, v12) )
  {
    LOBYTE(v13) = 0;
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B3318, v14) )
  {
    v9 = a3;
    v10 = L"Confirmation";
    return SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
             v7,
             v10,
             v9);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B33F0, v16) )
  {
    v9 = a3;
    v10 = (const unsigned __int16 *)&stru_1803B33F0;
    return SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
             v7,
             v10,
             v9);
  }
  IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AEAC0, v17);
  v9 = a3;
  if ( IsHstringEqual )
  {
    v10 = L"GenericError";
    return SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
             v7,
             v10,
             v9);
  }
  return SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
}
