/*
 * XREFs of ?GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800273E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012684 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetErrorMessage@CBrailleDriverSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x1800266F8 (-GetErrorMessage@CBrailleDriverSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BA744 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BE020 (-GetValue@CListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 */

int __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::GetValue(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int result; // eax
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18028B2B8, (const unsigned __int16 *)a3) )
    return SystemSettings::Accessibility::CBrailleDriverSetting::GetErrorMessage(
             (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this - 32),
             a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18028B650, v6) )
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 208), a3);
  try
  {
    result = SystemSettings::DataModel::CListSetting::GetValue(this, (HSTRING)a2, a3);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0xC2F,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
             v9);
  }
  return result;
}
