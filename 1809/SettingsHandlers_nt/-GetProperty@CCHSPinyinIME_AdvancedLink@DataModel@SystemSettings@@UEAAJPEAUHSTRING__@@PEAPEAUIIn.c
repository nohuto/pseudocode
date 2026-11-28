/*
 * XREFs of ?GetProperty@CCHSPinyinIME_AdvancedLink@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180144050
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800BABA0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_AdvancedLink::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_AdvancedLink *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // r8
  struct IInspectable **v7; // r8
  wchar_t *v8; // rcx

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v5 = 0;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035CE10, v6) )
  {
    v8 = L"SystemSettings_Language_CHSPinyinIME_AdvancedPageTitleDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v8, a3, v7);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035CE50, (const unsigned __int16 *)v7) )
  {
    v8 = L"SystemSettings_Language_CHSPinyinIME_AdvancedHeaderDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v8, a3, v7);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035CBC0, (const unsigned __int16 *)v7) )
  {
    v8 = L"SystemSettings_Language_CHSPinyinIME_AdvancedSubHeaderDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v8, a3, v7);
  }
  return v5;
}
