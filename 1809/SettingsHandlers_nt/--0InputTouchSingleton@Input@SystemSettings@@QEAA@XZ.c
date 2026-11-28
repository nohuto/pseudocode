/*
 * XREFs of ??0InputTouchSingleton@Input@SystemSettings@@QEAA@XZ @ 0x180017334
 * Callers:
 *     SystemSettings::Input::_dynamic_initializer_for__g_inputTouchSingleton__ @ 0x180002AA0 (SystemSettings--Input--_dynamic_initializer_for__g_inputTouchSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x180010998 (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall SystemSettings::Input::InputTouchSingleton::InputTouchSingleton(
        SystemSettings::Input::InputTouchSingleton *this)
{
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>((__int64)&SystemSettings::Input::g_inputTouchSingleton);
  SystemSettings::Input::g_inputTouchSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  return &SystemSettings::Input::g_inputTouchSingleton;
}
