/*
 * XREFs of ?GetValueForUser@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@0PEAPEAUIInspectable@@@Z @ 0x180018900
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::GetValueForUser(
        SystemSettings::DataModel::CSettingBase *this,
        HSTRING a2,
        HSTRING a3,
        struct IInspectable **a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x35E,
    (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
