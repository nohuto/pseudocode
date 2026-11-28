/*
 * XREFs of ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180090660
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::GetValue(
        SystemSettings::DataModel::CSettingBase *this,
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
      748LL,
      (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
      (const char *)0x80004001LL);
    result = 2147500033LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2EE,
                           (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           v3);
  }
  return result;
}
