/*
 * XREFs of ?DoGetValueAsyncWork@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@UEAAXXZ @ 0x180161700
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumerateApplications@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ @ 0x180161734 (-EnumerateApplications@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::PenSettings::EnumerateModernAppsSingleton::DoGetValueAsyncWork(
        SystemSettings::PenSettings::EnumerateModernAppsSingleton *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = SystemSettings::PenSettings::EnumerateModernAppsSingleton::EnumerateApplications(this);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x59,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)v1);
}
