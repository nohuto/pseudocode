/*
 * XREFs of ?NotifyOptionEnablementChanged@CKeyboardSpecificOptionsSingleton@@QEAAXXZ @ 0x18003BD58
 * Callers:
 *     ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800FA670 (-SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_enum_KeyboardSpecificOptionsNotification_::_Notify__lambda_7ec4157358eae680d0d639cfd1c975de___ @ 0x18003BB68 (SystemSettings--DataModel--CSingletonHelper_enum_KeyboardSpecificOptionsNotification_--_Notify__.c)
 */

void __fastcall CKeyboardSpecificOptionsSingleton::NotifyOptionEnablementChanged(
        CKeyboardSpecificOptionsSingleton *this)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF
  int v2; // [rsp+34h] [rbp+Ch]
  unsigned int *v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = HIDWORD(this);
  v1 = 0;
  v3 = (unsigned int *)&v1;
  SystemSettings::DataModel::CSingletonHelper_enum_KeyboardSpecificOptionsNotification_::_Notify__lambda_7ec4157358eae680d0d639cfd1c975de___(
    (__int64)this,
    &v3);
}
