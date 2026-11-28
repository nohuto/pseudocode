/*
 * XREFs of ?GetProperty@CCHSPinyinIME_DoublePinyinSchemeDeleteSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801447D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800A17C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800BABA0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDeleteSetting::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDeleteSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  char v6; // bl
  unsigned int v7; // edi
  const unsigned __int16 *v8; // r8
  struct IInspectable **v9; // r8
  wchar_t *v10; // rcx
  const unsigned __int16 *v11; // r8
  __int64 v12; // rax

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v6 = 0;
  *a3 = 0LL;
  v7 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035A538, v8) )
  {
    v10 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeDeleteButtonDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v10, a3, v9);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035AE90, (const unsigned __int16 *)v9) )
  {
    v12 = *((_QWORD *)this + 32);
    if ( !*(_BYTE *)(v12 + 412) )
      v6 = *(_BYTE *)(v12 + 413) == 0;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v6, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803521D8, v11) )
  {
    v10 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeDeleteConfirmationDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v10, a3, v9);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180352178, (const unsigned __int16 *)v9) )
  {
    v10 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeDeleteConfirmationButtonDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v10, a3, v9);
  }
  return v7;
}
