/*
 * XREFs of ?GetProperty@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801441B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800A17C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800BABA0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowPaginationKeyPair::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowPaginationKeyPair *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  bool v9; // zf
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  struct IInspectable **v12; // r8
  wchar_t *v13; // rcx
  const unsigned __int16 *v15; // r8
  char v16; // cl
  const unsigned __int16 *v17; // r8

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v6 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E6518, v7) )
  {
    v9 = (*(_BYTE *)(*((_QWORD *)this + 31) + 124LL) & 0xF0) == 0;
LABEL_26:
    v16 = v9;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E6428, v8) )
  {
    v9 = (*(_DWORD *)(*((_QWORD *)this + 31) + 124LL) & 0xF00) == 0;
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E64B8, v10) )
  {
    v9 = (*(_BYTE *)(*((_QWORD *)this + 31) + 124LL) & 0xF) == 0;
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E6398, v11) )
  {
    v13 = L"SystemSettings_Language_CHSPinyinIME_CandidateWindowPaginationKeyPairDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v13, a3, v12);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E63C0, (const unsigned __int16 *)v12) )
  {
    v13 = L"SystemSettings_Language_CHSPinyinIME_CandidateWindowPaginationKeyPairAdditionalInfo";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v13, a3, v12);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E63F8, (const unsigned __int16 *)v12) )
  {
    v13 = L"SystemSettings_Language_CHSPinyinIME_CandidateWindowPaginationKeyPair_CommaPeriod";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v13, a3, v12);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E6548, (const unsigned __int16 *)v12) )
  {
    v13 = L"SystemSettings_Language_CHSPinyinIME_CandidateWindowPaginationKeyPair_MinusEqual";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v13, a3, v12);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E6458, (const unsigned __int16 *)v12) )
  {
    v13 = L"SystemSettings_Language_CHSPinyinIME_CandidateWindowPaginationKeyPair_SquareBracket";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v13, a3, v12);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E64E8, (const unsigned __int16 *)v12) )
  {
LABEL_19:
    v16 = 1;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E6578, v15) )
  {
    if ( (*(_DWORD *)(*((_QWORD *)this + 31) + 124LL) & 0xF00) != 0 )
    {
      v9 = !isCHSPinyinIME_HotKeys_MinusEqual_Used;
      goto LABEL_26;
    }
    goto LABEL_19;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E6488, v17) )
  {
    if ( (*(_BYTE *)(*((_QWORD *)this + 31) + 124LL) & 0xF) != 0 )
    {
      v9 = !isCHSPinyinIME_HotKeys_SquareBracket_Used;
      goto LABEL_26;
    }
    goto LABEL_19;
  }
  return v6;
}
