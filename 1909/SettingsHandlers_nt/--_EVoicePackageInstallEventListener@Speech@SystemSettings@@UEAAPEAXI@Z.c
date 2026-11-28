/*
 * XREFs of ??_EVoicePackageInstallEventListener@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800598C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800CF500 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

SystemSettings::Speech::VoicePackageInstallEventListener *__fastcall SystemSettings::Speech::VoicePackageInstallEventListener::`vector deleting destructor'(
        SystemSettings::Speech::VoicePackageInstallEventListener *this,
        char a2)
{
  std::vector<std::wstring>::_Tidy((char *)this + 24);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
