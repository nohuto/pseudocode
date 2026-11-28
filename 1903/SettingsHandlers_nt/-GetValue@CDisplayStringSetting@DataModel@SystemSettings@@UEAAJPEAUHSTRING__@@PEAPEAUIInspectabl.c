/*
 * XREFs of ?GetValue@CDisplayStringSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D3260
 * Callers:
 *     ?GetValue@CPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F1C00 (-GetValue@CPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayStringSetting::GetValue(
        SystemSettings::DataModel::CDisplayStringSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2811LL,
    (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
    (const char *)0x800710DDLL);
  return 2147946717LL;
}
