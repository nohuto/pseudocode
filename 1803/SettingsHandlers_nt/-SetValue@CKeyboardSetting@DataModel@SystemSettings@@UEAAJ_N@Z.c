/*
 * XREFs of ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800FA670
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x180039328 (-_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     SystemSettings::DataModel::__SetValue @ 0x180039420 (SystemSettings--DataModel--__SetValue.c)
 *     ?NotifyOptionEnablementChanged@CKeyboardSpecificOptionsSingleton@@QEAAXXZ @ 0x18003BD58 (-NotifyOptionEnablementChanged@CKeyboardSpecificOptionsSingleton@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSetting::SetValue(
        SystemSettings::DataModel::CKeyboardSetting *this,
        char a2)
{
  __int64 v4; // rbx
  char IsTsf3Setting; // al
  const WCHAR *v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 241) != a2 )
  {
    v4 = *((_QWORD *)this + 11);
    IsTsf3Setting = SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(this);
    v6 = L"Software\\Microsoft\\Input\\Settings\\proc_1\\loc_0409\\im_1";
    if ( !IsTsf3Setting )
      v6 = L"Software\\Microsoft\\TabletTip\\1.7";
    v7 = SystemSettings::DataModel::__SetValue(a2, *(const WCHAR **)(v4 + 32), v6);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        230LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    *((_BYTE *)this + 241) = a2;
  }
  CKeyboardSpecificOptionsSingleton::NotifyOptionEnablementChanged(this);
  return 0LL;
}
