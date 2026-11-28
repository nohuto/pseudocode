/*
 * XREFs of ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x18003A3AC
 * Callers:
 *     UtcSysprepGeneralize @ 0x18003C110 (UtcSysprepGeneralize.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1800786B0 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003DF8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012B94 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180038DE0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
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
  __int128 v8; // [rsp+20h] [rbp-88h] BYREF
  __int128 v9; // [rsp+40h] [rbp-68h] BYREF
  __int64 v10; // [rsp+50h] [rbp-58h]
  __int128 v11; // [rsp+58h] [rbp-50h] BYREF
  __m128i v12; // [rsp+68h] [rbp-40h]
  __int128 lpValue; // [rsp+78h] [rbp-30h] BYREF
  __m128i si128; // [rsp+88h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v10 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpValue) = 0;
  *(_QWORD *)&v8 = L"RedirectedRegistryRoot";
  *((_QWORD *)&v8 + 1) = 22LL;
  v9 = *(_OWORD *)&off_18029A5C0;
  try
  {
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v9, (const void **)&v8, &lpValue) < 0 )
      std::wstring::assign(
        (char *)&lpValue,
        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
        0x3FuLL);
    p_lpValue = (const WCHAR *)&lpValue;
    if ( si128.m128i_i64[1] >= 8uLL )
      p_lpValue = (const WCHAR *)lpValue;
    if ( SetEnvironmentVariableW(L"DiagtrackRegistryRoot", p_lpValue) )
    {
      v12 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v11) = 0;
      *(_QWORD *)&v8 = L"RedirectedStorageRoot";
      *((_QWORD *)&v8 + 1) = 21LL;
      v9 = v8;
      v8 = *(_OWORD *)&off_18029A5C0;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v8, (const void **)&v9, &v11) < 0 )
        std::wstring::assign((char *)&v11, L"%ProgramData%\\Microsoft\\Diagnosis", 0x21uLL);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v11, 0);
      v5 = (const WCHAR *)&v11;
      if ( v12.m128i_i64[1] >= 8uLL )
        v5 = (const WCHAR *)v11;
      if ( SetEnvironmentVariableW(L"DiagtrackStorageRoot", v5) )
      {
        std::wstring::_Tidy_deallocate((__int64)&v11);
        std::wstring::_Tidy_deallocate((__int64)&lpValue);
        result = 0LL;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x6C8,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                      v6);
        std::wstring::_Tidy_deallocate((__int64)&v11);
        std::wstring::_Tidy_deallocate((__int64)&lpValue);
        result = LastError;
      }
    }
    else
    {
      v2 = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x6BA,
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
                           (void *)0x6CC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v3);
  }
  return result;
}
