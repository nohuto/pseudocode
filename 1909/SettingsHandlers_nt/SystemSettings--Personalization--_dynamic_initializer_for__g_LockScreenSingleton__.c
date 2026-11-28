/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__ @ 0x180002A90
 * Callers:
 *     <none>
 * Callees:
 *     ??0LockScreenSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180012DE4 (--0LockScreenSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__(
        SystemSettings::Personalization::LockScreenSingleton *a1)
{
  SystemSettings::Personalization::LockScreenSingleton::LockScreenSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_LockScreenSingleton__);
}
