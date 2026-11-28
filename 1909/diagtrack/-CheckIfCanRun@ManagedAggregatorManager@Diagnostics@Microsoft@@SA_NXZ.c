/*
 * XREFs of ?CheckIfCanRun@ManagedAggregatorManager@Diagnostics@Microsoft@@SA_NXZ @ 0x1800F1D70
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x18004D0C8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18004D0C8.c)
 *     ?GetInstalledFramework4Version@ManagedHostFullClr@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800F8FF0 (-GetInstalledFramework4Version@ManagedHostFullClr@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 */

// Hidden C++ exception states: #wind=2
char Microsoft::Diagnostics::ManagedAggregatorManager::CheckIfCanRun(void)
{
  __int64 v0; // rbx
  char v1; // di
  const WCHAR *v3; // rcx
  __int128 v4; // [rsp+38h] [rbp-9h] BYREF
  _OWORD v5[2]; // [rsp+48h] [rbp+7h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+68h] [rbp+27h] BYREF

  v0 = *(_QWORD *)(Microsoft::Diagnostics::ManagedHostFullClr::GetInstalledFramework4Version(v5) + 16);
  std::wstring::_Tidy_deallocate((__int64)v5);
  v1 = 0;
  if ( !v0 || GetFileAttributesW((LPCWSTR)L"UtcManaged.dll") == -1 )
    return 0;
  std::wstring::wstring(
    (__int64)lpFileName,
    (const void **)&Microsoft::Diagnostics::ManagedAggregatorManager::k_updateHeartbeatPath);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1);
  v3 = (const WCHAR *)lpFileName;
  if ( lpFileName[3] >= (LPCWSTR)8 )
    v3 = lpFileName[0];
  if ( GetFileAttributesW(v3) != -1 )
    goto LABEL_10;
  v5[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v5[0]) = 0;
  v4 = *(_OWORD *)&off_18029F960;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v4, v5) )
  {
    std::wstring::_Tidy_deallocate((__int64)v5);
LABEL_10:
    v1 = 1;
    goto LABEL_11;
  }
  std::wstring::_Tidy_deallocate((__int64)v5);
LABEL_11:
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  return v1;
}
