/*
 * XREFs of ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180124490
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x180051E7C (-_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     SystemSettings::DataModel::__SetValue @ 0x180051F88 (SystemSettings--DataModel--__SetValue.c)
 *     ?NotifyOptionEnablementChanged@CKeyboardSpecificOptionsSingleton@@QEAAXXZ @ 0x18005478C (-NotifyOptionEnablementChanged@CKeyboardSpecificOptionsSingleton@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSetting::SetValue(RTL_SRWLOCK *this, char a2)
{
  const unsigned __int16 **Ptr; // rbx
  char IsTsf3Setting; // al
  const WCHAR *v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( BYTE1(this[30].Ptr) != a2 )
  {
    Ptr = (const unsigned __int16 **)this[11].Ptr;
    IsTsf3Setting = SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting((SystemSettings::DataModel::CKeyboardSetting *)this);
    v6 = L"Software\\Microsoft\\Input\\Settings";
    if ( !IsTsf3Setting )
      v6 = L"Software\\Microsoft\\TabletTip\\1.7";
    v7 = SystemSettings::DataModel::__SetValue(a2, Ptr[4], v6);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        349LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    BYTE1(this[30].Ptr) = a2;
  }
  CKeyboardSpecificOptionsSingleton::NotifyOptionEnablementChanged(this);
  return 0LL;
}
