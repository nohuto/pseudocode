/*
 * XREFs of ?GetValue@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013CD20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180099E30 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800B0B78 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsInputHistoryEnabled@CIMECommonLogic@@QEAA_NXZ @ 0x180156234 (-IsInputHistoryEnabled@CIMECommonLogic@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled::GetValue(
        SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  struct IInspectable **v8; // r8
  char IsInputHistoryEnabled; // al

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v6 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B5280, v7) )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 31) + 18LL) )
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                             (SystemSettings::DataModel *)L"SystemSettings_Language_JapaneseIME_IsInputHistoryEnabledDisabledReason",
                             a3,
                             v8);
    else
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)v8) )
  {
    IsInputHistoryEnabled = CIMECommonLogic::IsInputHistoryEnabled(*((CIMECommonLogic **)this + 30));
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsInputHistoryEnabled, a3);
  }
  return v6;
}
