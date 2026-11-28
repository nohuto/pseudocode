/*
 * XREFs of ?GetProperty@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801381D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800B0B78 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPAddEditContentButton::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPAddEditContentButton *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // edi
  const unsigned __int16 *v7; // r8
  struct IInspectable **v8; // r8
  wchar_t *v9; // rcx

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v6 = 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7240, v7) )
  {
    v9 = L"SystemSettings_Language_CHSPinyinIME_EUDPEditDescription";
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 192LL) != 1 )
      v9 = L"SystemSettings_Language_CHSPinyinIME_EUDPAddDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v8);
  }
  return v6;
}
