/*
 * XREFs of ?Initiate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJPEAUIEnumCbsUpdate@@PEAH@Z @ 0x18005C470
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ @ 0x18005A03C (-NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ.c)
 *     ?NotifyVoiceInstallStatusChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x18005A168 (-NotifyVoiceInstallStatusChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV-$basic_stri.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageInstallEventListener::Initiate(
        SystemSettings::Speech::VoicePackageInstallEventListener *this,
        struct IEnumCbsUpdate *a2,
        int *a3)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 result; // rax

  *((_DWORD *)this + 5) = 0;
  v4 = *((_QWORD *)this + 3);
  v5 = *((_QWORD *)this + 4);
  while ( v4 != v5 )
  {
    SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceInstallStatusChanged((__int64)this, v4, 1);
    v4 += 32LL;
  }
  SystemSettings::Speech::AddVoicesSingleton::NotifyInstalledVoicesListChanged((SystemSettings::Speech::AddVoicesSingleton *)&SystemSettings::Speech::g_AddVoicesSingleton);
  result = 0LL;
  *a3 = 1;
  return result;
}
