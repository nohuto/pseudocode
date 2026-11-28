/*
 * XREFs of ?Progress@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJW4_CbsInstallState@@IIPEAH@Z @ 0x18005C4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyVoiceInstallStatusChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x18005A168 (-NotifyVoiceInstallStatusChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV-$basic_stri.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageInstallEventListener::Progress(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        _DWORD *a5)
{
  unsigned int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rsi

  v5 = 0;
  if ( a4 )
    v5 = 100 * a3 / a4;
  v6 = *(_QWORD *)(a1 + 24);
  v7 = *(_QWORD *)(a1 + 32);
  while ( v6 != v7 )
  {
    SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceInstallStatusChanged(a1, v6, v5);
    v6 += 32LL;
  }
  *a5 = 1;
  return 0LL;
}
