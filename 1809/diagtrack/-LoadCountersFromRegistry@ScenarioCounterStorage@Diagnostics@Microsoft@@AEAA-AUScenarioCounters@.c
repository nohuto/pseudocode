/*
 * XREFs of ?LoadCountersFromRegistry@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAA?AUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18012F95C
 * Callers:
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18012F290 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180054D5C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?GetScenarioCounter@ScenarioCounterStorage@Diagnostics@Microsoft@@AEBAKPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012F22C (-GetScenarioCounter@ScenarioCounterStorage@Diagnostics@Microsoft@@AEBAKPEAUHKEY__@@V-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::LoadCountersFromRegistry(
        HKEY *a1,
        __int64 a2,
        __int64 a3)
{
  const WCHAR *v5; // rsi
  bool v6; // bl
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  HKEY hKey[2]; // [rsp+30h] [rbp-40h] BYREF
  __m128i v15[2]; // [rsp+40h] [rbp-30h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *(_DWORD *)a2 = 0;
  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)(a2 + 8) = 0;
  *(_DWORD *)(a2 + 12) = 0;
  *(_DWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 20) = 0;
  *(_DWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  v5 = (const WCHAR *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v15, a3, 1u);
  hKey[0] = 0LL;
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(const WCHAR **)v5;
  v6 = RegOpenKeyExW(*a1, v5, 0, 0x20019u, hKey) == 0;
  std::wstring::_Tidy_deallocate((__int64)v15);
  if ( v6 )
  {
    v15[0] = *(__m128i *)&off_18026F990;
    *(_DWORD *)a2 = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v7, hKey[0], v15);
    v15[0] = *(__m128i *)&off_18026F970;
    *(_DWORD *)(a2 + 4) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v8, hKey[0], v15);
    v15[0] = *(__m128i *)&off_18026F980;
    *(_DWORD *)(a2 + 8) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v9, hKey[0], v15);
    v15[0] = *(__m128i *)&off_18026F950;
    *(_DWORD *)(a2 + 12) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v10, hKey[0], v15);
    v15[0] = *(__m128i *)&off_18026F960;
    *(_DWORD *)(a2 + 16) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v11, hKey[0], v15);
    v15[0] = *(__m128i *)&off_18026F940;
    *(_DWORD *)(a2 + 20) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v12, hKey[0], v15);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return a2;
}
