/*
 * XREFs of ?GetValue@CDisplayStringSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800ADBA0
 * Callers:
 *     ?GetValue@CPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800CA3E0 (-GetValue@CPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayStringSetting::GetValue(
        SystemSettings::DataModel::CDisplayStringSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    *a3 = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2774LL,
      (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
      (const char *)0x800710DDLL);
    result = 2147946717LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           2776LL,
                           (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           v3);
  }
  return result;
}
