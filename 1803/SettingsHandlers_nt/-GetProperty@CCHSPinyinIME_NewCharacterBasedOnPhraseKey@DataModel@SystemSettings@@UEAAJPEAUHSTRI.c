/*
 * XREFs of ?GetProperty@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180138C40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180090170 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180099E30 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800B0B78 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_NewCharacterBasedOnPhraseKey::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_NewCharacterBasedOnPhraseKey *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  struct IInspectable **v10; // r8
  wchar_t *v11; // rcx
  const unsigned __int16 *v12; // r8
  char v13; // r8
  bool v14; // zf
  char v15; // cl
  const unsigned __int16 *v16; // r8

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v6 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB6E8, v7) )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                           (*(_DWORD *)(*((_QWORD *)this + 31) + 120LL) + 2) % 3u + 1,
                           a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB700, v8) )
  {
    v11 = L"SystemSettings_Language_CHSPinyinIME_CharacterBasedOnPhraseKeyDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v11, a3, v10);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB658, (const unsigned __int16 *)v10) )
  {
    v11 = L"SystemSettings_Language_CHSPinyinIME_CharacterBasedOnPhraseKey_MinusEqual";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v11, a3, v10);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB788, (const unsigned __int16 *)v10) )
  {
    v11 = L"SystemSettings_Language_CHSPinyinIME_CharacterBasedOnPhraseKey_SquareBracket";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v11, a3, v10);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB818, (const unsigned __int16 *)v10) )
  {
    v11 = L"SystemSettings_Language_CHSPinyinIME_CharacterBasedOnPhraseKey_None";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v11, a3, v10);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB688, (const unsigned __int16 *)v10) )
  {
    v13 = 1;
    if ( *(_DWORD *)(*((_QWORD *)this + 31) + 120LL) == 1 )
    {
LABEL_16:
      v15 = v13;
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v15, a3);
    }
    v14 = !isCHSPinyinIME_HotKeys_MinusEqual_Used;
LABEL_15:
    v13 = v14;
    goto LABEL_16;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB7B8, v12) )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 31) + 120LL) == 2 )
    {
      v13 = 1;
      goto LABEL_16;
    }
    v14 = !isCHSPinyinIME_HotKeys_SquareBracket_Used;
    goto LABEL_15;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB728, v16) )
  {
    v15 = 1;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v15, a3);
  }
  return v6;
}
