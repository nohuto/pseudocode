/*
 * XREFs of ??_GVoicePackageSetting@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x18005C8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1VoicePackageSetting@Speech@SystemSettings@@UEAA@XZ @ 0x18005C82C (--1VoicePackageSetting@Speech@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Speech::VoicePackageSetting *__fastcall SystemSettings::Speech::VoicePackageSetting::`scalar deleting destructor'(
        SystemSettings::Speech::VoicePackageSetting *this,
        char a2)
{
  SystemSettings::Speech::VoicePackageSetting::~VoicePackageSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
