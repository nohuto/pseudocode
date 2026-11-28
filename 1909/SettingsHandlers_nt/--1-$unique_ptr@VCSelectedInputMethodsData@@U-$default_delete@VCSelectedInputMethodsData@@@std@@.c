/*
 * XREFs of ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ @ 0x180121B94
 * Callers:
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::Invoke_::_1_::dtor$3 @ 0x18004EF64 (_SystemSettings--DataModel--CKeyboardAvailableLanguageSetting--Invoke_--_1_--dtor$3.c)
 *     _CKeyboardLogicSingleton::EnumerateInstalledKeyboards_::_1_::dtor$1 @ 0x180052876 (_CKeyboardLogicSingleton--EnumerateInstalledKeyboards_--_1_--dtor$1.c)
 *     _CKeyboardLogicSingleton::GetKeyboardOverride_::_1_::dtor$1 @ 0x180052BEC (_CKeyboardLogicSingleton--GetKeyboardOverride_--_1_--dtor$1.c)
 *     _CKeyboardLogicSingleton::IsRemovableKeyboard_::_1_::dtor$1 @ 0x180052E72 (_CKeyboardLogicSingleton--IsRemovableKeyboard_--_1_--dtor$1.c)
 *     _CKeyboardLogicSingleton::SetKeyboardOverride_::_1_::dtor$1 @ 0x1800532AA (_CKeyboardLogicSingleton--SetKeyboardOverride_--_1_--dtor$1.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x180124BD8 (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSinglet_ea_180124BD8.c)
 *     _CKeyboardLogicSingleton::EnumerateInstalledKeyboards_::_1_::dtor$1_0 @ 0x180124D9A (_CKeyboardLogicSingleton--EnumerateInstalledKeyboards_--_1_--dtor$1_0.c)
 * Callees:
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180121F34 (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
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
