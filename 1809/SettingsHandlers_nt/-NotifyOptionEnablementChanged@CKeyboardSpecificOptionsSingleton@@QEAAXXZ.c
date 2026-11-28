/*
 * XREFs of ?NotifyOptionEnablementChanged@CKeyboardSpecificOptionsSingleton@@QEAAXXZ @ 0x180043238
 * Callers:
 *     ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180108790 (-SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_enum_KeyboardSpecificOptionsNotification_::_Notify__lambda_7ec4157358eae680d0d639cfd1c975de___ @ 0x180043024 (SystemSettings--DataModel--CSingletonHelper_enum_KeyboardSpecificOptionsNotification_--_Notify__.c)
 */

void __fastcall CKeyboardSpecificOptionsSingleton::NotifyOptionEnablementChanged(RTL_SRWLOCK *this)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF
  int v2; // [rsp+34h] [rbp+Ch]
  unsigned int *v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = HIDWORD(this);
  v1 = 0;
  v3 = (unsigned int *)&v1;
  SystemSettings::DataModel::CSingletonHelper_enum_KeyboardSpecificOptionsNotification_::_Notify__lambda_7ec4157358eae680d0d639cfd1c975de___(
    this,
    &v3);
}
