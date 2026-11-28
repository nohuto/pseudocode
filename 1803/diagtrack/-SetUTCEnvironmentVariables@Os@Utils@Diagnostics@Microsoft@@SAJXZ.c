/*
 * XREFs of ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180036CC4
 * Callers:
 *     UtcSysprepGeneralize @ 0x1800383A0 (UtcSysprepGeneralize.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@PEBUInProcInitConfig@123@@Z @ 0x18007600C (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180035CC4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables(void)
{
  const WCHAR *p_lpValue; // rdx
  const char *v1; // r9
  unsigned int v2; // ebx
  const char *v3; // r9
  __int64 result; // rax
  const WCHAR *v5; // rdx
  const char *v6; // r9
  unsigned int LastError; // ebx
  __int128 v8; // [rsp+30h] [rbp-58h] BYREF
  __m128i v9; // [rsp+40h] [rbp-48h]
  __int128 lpValue; // [rsp+50h] [rbp-38h] BYREF
  __m128i si128; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(lpValue) = 0;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
                (const WCHAR *)L"RedirectedRegistryRoot",
                &lpValue) < 0 )
      std::wstring::assign(
        (char *)&lpValue,
        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
        0x3FuLL);
    p_lpValue = (const WCHAR *)&lpValue;
    if ( si128.m128i_i64[1] >= 8uLL )
      p_lpValue = (const WCHAR *)lpValue;
    if ( SetEnvironmentVariableW(L"DiagtrackRegistryRoot", p_lpValue) )
    {
      v9 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v8) = 0;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                  HKEY_LOCAL_MACHINE,
                  L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
                  (const WCHAR *)L"RedirectedStorageRoot",
                  &v8) < 0 )
        std::wstring::assign((char *)&v8, L"%ProgramData%\\Microsoft\\Diagnosis", 0x21uLL);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v8, 0);
      v5 = (const WCHAR *)&v8;
      if ( v9.m128i_i64[1] >= 8uLL )
        v5 = (const WCHAR *)v8;
      if ( SetEnvironmentVariableW(L"DiagtrackStorageRoot", v5) )
      {
        std::wstring::_Tidy_deallocate((__int64)&v8);
        std::wstring::_Tidy_deallocate((__int64)&lpValue);
        result = 0LL;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x5C1,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                      v6);
        std::wstring::_Tidy_deallocate((__int64)&v8);
        std::wstring::_Tidy_deallocate((__int64)&lpValue);
        result = LastError;
      }
    }
    else
    {
      v2 = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5B4,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             v1);
      std::wstring::_Tidy_deallocate((__int64)&lpValue);
      result = v2;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5C5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v3);
  }
  return result;
}
