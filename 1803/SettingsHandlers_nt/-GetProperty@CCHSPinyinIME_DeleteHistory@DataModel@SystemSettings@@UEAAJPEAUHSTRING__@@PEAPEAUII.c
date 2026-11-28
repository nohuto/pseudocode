/*
 * XREFs of ?GetProperty@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180137910
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180099E30 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800B0B78 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int ResourceStringValue; // ebx
  const unsigned __int16 *v7; // r8
  struct IInspectable **v8; // r8
  struct IInspectable **v9; // r8
  struct IInspectable **v10; // r8
  struct IInspectable **v11; // r8
  struct IInspectable **v12; // r8
  struct IInspectable **v13; // r8
  const unsigned __int16 *v15; // r8
  char v16; // cl

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  ResourceStringValue = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", v7) )
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_ResetSuggestionsDescription",
                            a3,
                            v8);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B3318, (const unsigned __int16 *)v8) )
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_ResetSuggestionsConfirmationDescription",
                            a3,
                            v9);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B33F0, (const unsigned __int16 *)v9) )
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_ResetSuggestionsConfirmati"
                                                          "onResetDescription",
                            a3,
                            v10);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E2160, (const unsigned __int16 *)v10) )
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_ResetSuggestionsIsActionIn"
                                                          "ErrorStateDescription",
                            a3,
                            v11);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AEAC0, (const unsigned __int16 *)v11) )
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_ResetSuggestionsErrorDescription",
                            a3,
                            v12);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E5090, (const unsigned __int16 *)v12) )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_DeleteHistoryDescription",
                           a3,
                           v13);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DB2A0, (const unsigned __int16 *)v13) )
  {
    v16 = *((_BYTE *)this + 256);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E6238, v15) )
  {
    v16 = *((_BYTE *)this + 257);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
  }
  return ResourceStringValue;
}
