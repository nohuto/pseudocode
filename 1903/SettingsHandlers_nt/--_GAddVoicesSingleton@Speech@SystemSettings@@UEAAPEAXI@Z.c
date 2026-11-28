/*
 * XREFs of ??_GAddVoicesSingleton@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x180059320
 * Callers:
 *     <none>
 * Callees:
 *     ??1AddVoicesSingleton@Speech@SystemSettings@@UEAA@XZ @ 0x180018550 (--1AddVoicesSingleton@Speech@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Speech::AddVoicesSingleton *__fastcall SystemSettings::Speech::AddVoicesSingleton::`scalar deleting destructor'(
        SystemSettings::Speech::AddVoicesSingleton *this,
        char a2)
{
  SystemSettings::Speech::AddVoicesSingleton::~AddVoicesSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
