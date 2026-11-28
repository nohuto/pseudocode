/*
 * XREFs of ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ @ 0x1800F7E8C
 * Callers:
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::Invoke_::_1_::dtor$3 @ 0x1800374EB (_SystemSettings--DataModel--CKeyboardAvailableLanguageSetting--Invoke_--_1_--dtor$3.c)
 *     _CKeyboardLogicSingleton::EnumerateInstalledKeyboards_::_1_::dtor$1 @ 0x180039C15 (_CKeyboardLogicSingleton--EnumerateInstalledKeyboards_--_1_--dtor$1.c)
 *     _CKeyboardLogicSingleton::GetKeyboardOverride_::_1_::dtor$1 @ 0x180039F76 (_CKeyboardLogicSingleton--GetKeyboardOverride_--_1_--dtor$1.c)
 *     _CKeyboardLogicSingleton::IsRemovableKeyboard_::_1_::dtor$1 @ 0x18003A1DE (_CKeyboardLogicSingleton--IsRemovableKeyboard_--_1_--dtor$1.c)
 *     _CKeyboardLogicSingleton::SetKeyboardOverride_::_1_::dtor$1 @ 0x18003A618 (_CKeyboardLogicSingleton--SetKeyboardOverride_--_1_--dtor$1.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x1800FADE0 (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSinglet_ea_1800FADE0.c)
 *     _CKeyboardLogicSingleton::EnumerateInstalledKeyboards_::_1_::dtor$1_0 @ 0x1800FAFAC (_CKeyboardLogicSingleton--EnumerateInstalledKeyboards_--_1_--dtor$1_0.c)
 * Callees:
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x1800F81AC (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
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
