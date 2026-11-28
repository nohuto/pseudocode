/*
 * XREFs of ?SetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180090FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::SetValue(
        SystemSettings::DataModel::CSettingBase *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      754LL,
      (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
      (const char *)0x80004001LL);
    result = 2147500033LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           756LL,
                           (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           v3);
  }
  return result;
}
