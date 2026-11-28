/*
 * XREFs of ?GetProperty@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180139B40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180099E30 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800B0B78 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_UserWord::GetProperty(
        SystemSettings::DataModel::CJapaneseIME_UserWord *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const WCHAR *v9; // rcx
  const unsigned __int16 *v11; // r8
  unsigned __int16 *v12; // r8
  wchar_t *v13; // rcx
  const unsigned __int16 *v14; // r8
  char v15; // cl
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v6 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B52C8, v7) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 33);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B5310, v8) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 36);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B52A0, v11) )
    goto LABEL_7;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B52E8, v12) )
    goto LABEL_24;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E5090, v12) )
  {
    v13 = L"SystemSettings_Language_JapaneseIME_UserWordDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)v13,
                           a3,
                           (struct IInspectable **)v12);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DB2A0, v12) )
  {
    v15 = *((_BYTE *)this + 408);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v15, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E2108, v14) )
  {
    v15 = *((_BYTE *)this + 409);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v15, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E6238, v16) )
  {
    v15 = *((_BYTE *)this + 410);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v15, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E2160, v17) )
  {
    v15 = *((_BYTE *)this + 411);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v15, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AEAC0, v18) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 39);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B5330, v19) )
  {
LABEL_7:
    v13 = L"SystemSettings_Language_JapaneseIME_UserWordDisplayStringLabel";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)v13,
                           a3,
                           (struct IInspectable **)v12);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E7E28, v12) )
  {
LABEL_24:
    v13 = L"SystemSettings_Language_JapaneseIME_UserWordReadingStringLabel";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)v13,
                           a3,
                           (struct IInspectable **)v12);
  }
  return v6;
}
