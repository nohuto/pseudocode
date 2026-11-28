/*
 * XREFs of ?GetProperty@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801455A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800A17C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800BABA0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases *this,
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
    v9 = L"SystemSettings_Language_CHSPinyinIME_ImportSelfLearnedPhrasesDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EC4E8, (const unsigned __int16 *)v8) )
  {
    v9 = L"SystemSettings_Language_CHSPinyinIME_ImportSelfLearnedPhrasesOperationSucceedDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EC520, (const unsigned __int16 *)v8) )
  {
    v12 = *((_BYTE *)this + 284);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v12, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ECAB8, v11) )
  {
    switch ( *((_DWORD *)this + 70) )
    {
      case 1:
        v9 = L"SystemSettings_Language_CHSPinyinIME_ImportSelfLearnedPhrasesOperationFailedByImportZeroDataDescription";
        break;
      case 2:
        v9 = L"SystemSettings_Language_CHSPinyinIME_ImportSelfLearnedPhrasesOperationFailedByEmptyFileDescription";
        break;
      case 3:
        v9 = L"SystemSettings_Language_CHSPinyinIME_ImportSelfLearnedPhrasesOperationFailedByFormatDescription";
        break;
      case 4:
        v9 = L"SystemSettings_Language_CHSPinyinIME_ImportSelfLearnedPhrasesOperationFailedByWriteDescription";
        break;
      default:
        v9 = L"SystemSettings_Language_CHSPinyinIME_ImportSelfLearnedPhrasesOperationFailedDescription";
        break;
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
