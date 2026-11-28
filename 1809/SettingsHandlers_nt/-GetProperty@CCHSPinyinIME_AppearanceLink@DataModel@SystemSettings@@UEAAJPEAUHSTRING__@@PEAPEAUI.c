/*
 * XREFs of ?GetProperty@CCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801440F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180051AA8 (-IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800BABA0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // r8
  struct IInspectable **v7; // r8
  wchar_t *v8; // rcx
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // r8
  char IsTsf3OverrideEnabled; // al

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v5 = 0;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ED9E0, v6) )
  {
    v8 = L"SystemSettings_Language_CHSPinyinIME_AppearancePageTitleDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v8, a3, v7);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EDA20, (const unsigned __int16 *)v7) )
  {
    v8 = L"SystemSettings_Language_CHSPinyinIME_AppearanceHeaderDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v8, a3, v7);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EDA60, (const unsigned __int16 *)v7) )
  {
    IsTsf3OverrideEnabled = Tsf3OverrideUtil::IsTsf3OverrideEnabled(
                              (Tsf3OverrideUtil *)L"{81d4e9c9-1d3b-41bc-9e6c-4b40bf79e35e}",
                              v9,
                              v10);
    v8 = L"SystemSettings_Language_CHSPinyinIME_AppearanceSubHeaderNewDescription";
    if ( !IsTsf3OverrideEnabled )
      v8 = L"SystemSettings_Language_CHSPinyinIME_AppearanceSubHeaderDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v8, a3, v7);
  }
  return v5;
}
