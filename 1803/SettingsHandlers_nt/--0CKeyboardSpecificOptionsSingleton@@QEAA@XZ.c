/*
 * XREFs of ??0CKeyboardSpecificOptionsSingleton@@QEAA@XZ @ 0x180017C98
 * Callers:
 *     _dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__ @ 0x1800022C0 (_dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18003BCB8 (--0-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAA@XZ.c)
 */

CKeyboardSpecificOptionsSingleton *__fastcall CKeyboardSpecificOptionsSingleton::CKeyboardSpecificOptionsSingleton(
        CKeyboardSpecificOptionsSingleton *this)
{
  SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::CSingletonHelper<enum KeyboardSpecificOptionsNotification>(this);
  g_keyboardSpecificOptionsSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::`vftable';
  return (CKeyboardSpecificOptionsSingleton *)&g_keyboardSpecificOptionsSingleton;
}
