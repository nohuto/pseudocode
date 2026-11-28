/*
 * XREFs of ?Terminate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJXZ @ 0x18005C140
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyVoiceInstallComplete@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z @ 0x180059BF0 (-NotifyVoiceInstallComplete@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV-$basic_string@GU.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageInstallEventListener::Terminate(
        SystemSettings::Speech::VoicePackageInstallEventListener *this)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  __int64 result; // rax

  v1 = *((_QWORD *)this + 3);
  v3 = *((_QWORD *)this + 4);
  while ( v1 != v3 )
  {
    SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceInstallComplete((__int64)this, v1, *((_DWORD *)this + 5));
    v1 += 32LL;
  }
  result = 0LL;
  *((_BYTE *)this + 16) = 0;
  return result;
}
