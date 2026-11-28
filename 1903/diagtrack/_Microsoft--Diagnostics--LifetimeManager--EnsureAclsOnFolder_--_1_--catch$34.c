/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder_::_1_::catch$34 @ 0x1800152B1
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180039898 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder_::_1_::catch_34(__int64 a1, __int64 a2)
{
  int v3; // eax

  *(_OWORD *)(a2 + 432) = *(_OWORD *)*(_QWORD *)(a2 + 112);
  v3 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(a2 + 432);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      *(wil::details::in1diag3 **)(a2 + 552),
      1934LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v3);
  return &loc_1800151DF;
}
