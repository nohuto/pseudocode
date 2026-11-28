/*
 * XREFs of ?OnSingletonInit@AddVoicesSingleton@Speech@SystemSettings@@MEAAJXZ @ 0x18005A2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$WindowsUpdateQueryStatus@AEAJ@VoiceDownloadTelemetry@@SAXAEAJ@Z @ 0x180057E68 (--$WindowsUpdateQueryStatus@AEAJ@VoiceDownloadTelemetry@@SAXAEAJ@Z.c)
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x18005A398 (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::OnSingletonInit(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  unsigned int v1; // ebx
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char *v5; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v5) = SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages(this);
  VoiceDownloadTelemetry::WindowsUpdateQueryStatus<long &>((__int64)&v5);
  v1 = (unsigned int)v5;
  if ( (int)v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
    (const char *)(unsigned int)v5,
    v3);
  return v1;
}
