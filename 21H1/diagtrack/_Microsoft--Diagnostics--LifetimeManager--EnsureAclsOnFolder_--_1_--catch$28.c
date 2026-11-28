/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder_::_1_::catch$28 @ 0x1802B8646
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180162E04 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder_::_1_::catch_28(__int64 a1, __int64 a2)
{
  int v3; // eax

  *(_OWORD *)(a2 + 144) = *(_OWORD *)*(_QWORD *)(a2 + 176);
  v3 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__m128i *)(a2 + 144));
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      *(wil::details::in1diag3 **)(a2 + 520),
      (void *)0x7F8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v3);
  return 0LL;
}
