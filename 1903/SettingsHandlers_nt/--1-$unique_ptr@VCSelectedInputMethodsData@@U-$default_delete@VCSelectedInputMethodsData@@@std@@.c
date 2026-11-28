/*
 * XREFs of ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ @ 0x180120E64
 * Callers:
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::Invoke_::_1_::dtor$3 @ 0x18004EA94 (_SystemSettings--DataModel--CKeyboardAvailableLanguageSetting--Invoke_--_1_--dtor$3.c)
 *     _CKeyboardLogicSingleton::EnumerateInstalledKeyboards_::_1_::dtor$1 @ 0x1800523A6 (_CKeyboardLogicSingleton--EnumerateInstalledKeyboards_--_1_--dtor$1.c)
 *     _CKeyboardLogicSingleton::GetKeyboardOverride_::_1_::dtor$1 @ 0x18005271C (_CKeyboardLogicSingleton--GetKeyboardOverride_--_1_--dtor$1.c)
 *     _CKeyboardLogicSingleton::IsRemovableKeyboard_::_1_::dtor$1 @ 0x1800529A2 (_CKeyboardLogicSingleton--IsRemovableKeyboard_--_1_--dtor$1.c)
 *     _CKeyboardLogicSingleton::SetKeyboardOverride_::_1_::dtor$1 @ 0x180052DDA (_CKeyboardLogicSingleton--SetKeyboardOverride_--_1_--dtor$1.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x180123EA8 (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSinglet_ea_180123EA8.c)
 *     _CKeyboardLogicSingleton::EnumerateInstalledKeyboards_::_1_::dtor$1_0 @ 0x18012406A (_CKeyboardLogicSingleton--EnumerateInstalledKeyboards_--_1_--dtor$1_0.c)
 * Callees:
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180121204 (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(
        CSelectedInputMethodsData **a1,
        unsigned int a2)
{
  CSelectedInputMethodsData *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return CSelectedInputMethodsData::`scalar deleting destructor'(v2, a2);
  return result;
}
