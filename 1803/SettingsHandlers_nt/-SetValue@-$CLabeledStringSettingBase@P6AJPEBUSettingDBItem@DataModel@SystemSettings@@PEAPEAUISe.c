/*
 * XREFs of ?SetValue@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800318F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 SystemSettings::DataModel::CLabeledStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::SetValue()
{
  const char *v0; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB0B,
      (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
      (const char *)0x800710DDLL,
      -2);
    result = 2147946717LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB0D,
                           (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           v0);
  }
  return result;
}
