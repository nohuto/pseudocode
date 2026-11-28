/*
 * XREFs of ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ @ 0x180105E6C
 * Callers:
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::Invoke_::_1_::dtor$3 @ 0x18003DA0D (_SystemSettings--DataModel--CKeyboardAvailableLanguageSetting--Invoke_--_1_--dtor$3.c)
 *     _CKeyboardLogicSingleton::EnumerateInstalledKeyboards_::_1_::dtor$1 @ 0x180041245 (_CKeyboardLogicSingleton--EnumerateInstalledKeyboards_--_1_--dtor$1.c)
 *     _CKeyboardLogicSingleton::GetKeyboardOverride_::_1_::dtor$1 @ 0x1800415BC (_CKeyboardLogicSingleton--GetKeyboardOverride_--_1_--dtor$1.c)
 *     _CKeyboardLogicSingleton::IsRemovableKeyboard_::_1_::dtor$1 @ 0x180041842 (_CKeyboardLogicSingleton--IsRemovableKeyboard_--_1_--dtor$1.c)
 *     _CKeyboardLogicSingleton::SetKeyboardOverride_::_1_::dtor$1 @ 0x180041C9A (_CKeyboardLogicSingleton--SetKeyboardOverride_--_1_--dtor$1.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x180108FF8 (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSinglet_ea_180108FF8.c)
 *     _CKeyboardLogicSingleton::EnumerateInstalledKeyboards_::_1_::dtor$1_0 @ 0x1801091C4 (_CKeyboardLogicSingleton--EnumerateInstalledKeyboards_--_1_--dtor$1_0.c)
 * Callees:
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180106214 (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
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
