/*
 * XREFs of ?Progress@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJW4_CbsInstallState@@IIPEAH@Z @ 0x1800DF1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyVoiceInstallStatusChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x1800D2C74 (-NotifyVoiceInstallStatusChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV-$basic_stri.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageInstallEventListener::Progress(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        _DWORD *a5)
{
  unsigned int v5; // esi
  void **v6; // rdi
  void **i; // rbx

  v5 = 0;
  if ( a4 )
    v5 = 100 * a3 / a4;
  v6 = *(void ***)(a1 + 32);
  for ( i = *(void ***)(a1 + 24); i != v6; i += 4 )
    SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceInstallStatusChanged(a1, i, v5);
  *a5 = 1;
  return 0LL;
}
