/*
 * XREFs of ?get_IsSetByGroupPolicy@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180091C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CSettingBase *this,
        unsigned __int8 *a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    *a2 = 0;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           662LL,
                           (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           a4);
  }
  return result;
}
