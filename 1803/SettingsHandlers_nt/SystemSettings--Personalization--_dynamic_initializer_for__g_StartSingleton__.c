/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__ @ 0x180002720
 * Callers:
 *     <none>
 * Callees:
 *     ??0CStartSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180012D10 (--0CStartSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__(
        SystemSettings::Personalization::CStartSingleton *a1)
{
  SystemSettings::Personalization::CStartSingleton::CStartSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_StartSingleton__);
}
