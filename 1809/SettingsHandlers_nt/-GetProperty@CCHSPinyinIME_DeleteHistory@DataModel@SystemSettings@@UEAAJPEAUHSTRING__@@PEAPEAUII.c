/*
 * XREFs of ?GetProperty@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180144380
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800A17C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800BABA0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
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
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803521D8, (const unsigned __int16 *)v8) )
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_ResetSuggestionsConfirmationDescription",
                            a3,
                            v9);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180352178, (const unsigned __int16 *)v9) )
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_ResetSuggestionsConfirmati"
                                                          "onResetDescription",
                            a3,
                            v10);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCAF8, (const unsigned __int16 *)v10) )
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_ResetSuggestionsIsActionIn"
                                                          "ErrorStateDescription",
                            a3,
                            v11);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034DF90, (const unsigned __int16 *)v11) )
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_ResetSuggestionsErrorDescription",
                            a3,
                            v12);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E14F0, (const unsigned __int16 *)v12) )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_DeleteHistoryDescription",
                           a3,
                           v13);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180349880, (const unsigned __int16 *)v13) )
  {
    v16 = *((_BYTE *)this + 256);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E1C98, v15) )
  {
    v16 = *((_BYTE *)this + 257);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
  }
  return ResourceStringValue;
}
