/*
 * XREFs of ?GetProperty@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180145230
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800A17C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800BABA0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  struct IInspectable **v8; // r8
  wchar_t *v9; // rcx
  const unsigned __int16 *v11; // r8
  char v12; // cl

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v6 = 0;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E14F0, v7) )
  {
    v9 = L"SystemSettings_Language_CHSPinyinIME_ExportSelfLearnedPhrasesDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EC4E8, (const unsigned __int16 *)v8) )
  {
    v9 = L"SystemSettings_Language_CHSPinyinIME_ExportSelfLearnedPhrasesOperationSucceedDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EC520, (const unsigned __int16 *)v8) )
  {
    v12 = *((_BYTE *)this + 284);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v12, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ECAB8, v11) )
  {
    if ( *((_DWORD *)this + 70) == 1
      || (v9 = L"SystemSettings_Language_CHSPinyinIME_ExportSelfLearnedPhrasesOperationFailedDescription",
          *((_DWORD *)this + 70) == 2) )
    {
      v9 = L"SystemSettings_Language_CHSPinyinIME_ExportSelfLearnedPhrasesOperationFailedByExportZeroDataDescription";
    }
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ECAF0, (const unsigned __int16 *)v8) )
  {
    v12 = *((_BYTE *)this + 285);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v12, a3);
  }
  return v6;
}
