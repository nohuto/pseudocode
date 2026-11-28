/*
 * XREFs of ?CheckIfCanRun@ManagedAggregatorManager@Diagnostics@Microsoft@@SA_NXZ @ 0x1801DA7C0
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180074248 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180074248.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?GetInstalledFramework4Version@ManagedHostFullClr@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801DEEFC (-GetInstalledFramework4Version@ManagedHostFullClr@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 */

// Hidden C++ exception states: #wind=2
char Microsoft::Diagnostics::ManagedAggregatorManager::CheckIfCanRun(void)
{
  __int64 v0; // rbx
  char v1; // di
  const WCHAR *v2; // rcx
  __int128 v4; // [rsp+20h] [rbp-60h] BYREF
  _WORD v5[8]; // [rsp+30h] [rbp-50h] BYREF
  __m128i si128; // [rsp+40h] [rbp-40h]
  LPCWSTR lpFileName[4]; // [rsp+50h] [rbp-30h] BYREF

  v0 = *(_QWORD *)(Microsoft::Diagnostics::ManagedHostFullClr::GetInstalledFramework4Version(v5) + 16);
  std::wstring::_Tidy_deallocate((__int64)v5);
  v1 = 0;
  if ( v0 && GetFileAttributesW((LPCWSTR)L"UtcManaged.dll") != -1 )
  {
    std::wstring::wstring(
      lpFileName,
      (__m128i *)&Microsoft::Diagnostics::ManagedAggregatorManager::k_updateHeartbeatPath);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1);
    v2 = (const WCHAR *)lpFileName;
    if ( lpFileName[3] >= (LPCWSTR)8 )
      v2 = lpFileName[0];
    if ( GetFileAttributesW(v2) == -1 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v5[0] = 0;
      v4 = *(_OWORD *)&off_1802DA1F0;
      if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v4, (__int64)v5) )
      {
        std::wstring::_Tidy_deallocate((__int64)v5);
LABEL_10:
        std::wstring::_Tidy_deallocate((__int64)lpFileName);
        return v1;
      }
      std::wstring::_Tidy_deallocate((__int64)v5);
    }
    v1 = 1;
    goto LABEL_10;
  }
  return 0;
}
