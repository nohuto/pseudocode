/*
 * XREFs of ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x1801754EC
 * Callers:
 *     UtcSysprepGeneralize @ 0x1801764A0 (UtcSysprepGeneralize.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18018D5D0 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180029160 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800407C0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800410E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables(void)
{
  const WCHAR *v0; // rdx
  const char *v1; // r9
  unsigned int v2; // ebx
  const WCHAR *v4; // rdx
  const char *v5; // r9
  unsigned int LastError; // ebx
  __int128 v7; // [rsp+20h] [rbp-88h] BYREF
  __int128 v8; // [rsp+40h] [rbp-68h] BYREF
  LPCWSTR v9[2]; // [rsp+50h] [rbp-58h] BYREF
  __m128i v10; // [rsp+60h] [rbp-48h]
  LPCWSTR lpValue[2]; // [rsp+70h] [rbp-38h] BYREF
  __m128i si128; // [rsp+80h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpValue[0]) = 0;
  *(_QWORD *)&v7 = L"RedirectedRegistryRoot";
  *((_QWORD *)&v7 + 1) = 22LL;
  v8 = *(_OWORD *)&off_1802D7BF8;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
              HKEY_LOCAL_MACHINE,
              &v8,
              (unsigned __int64)&v7,
              (__int64)lpValue) < 0 )
    std::wstring::assign<std::wstring_view,void>((void **)lpValue, (__m128i *)&off_1802D7BF8);
  v0 = (const WCHAR *)lpValue;
  if ( si128.m128i_i64[1] >= 8uLL )
    v0 = lpValue[0];
  if ( SetEnvironmentVariableW(L"DiagtrackRegistryRoot", v0) )
  {
    v10 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v9[0]) = 0;
    *(_QWORD *)&v7 = L"RedirectedStorageRoot";
    *((_QWORD *)&v7 + 1) = 21LL;
    v8 = v7;
    v7 = *(_OWORD *)&off_1802D7BF8;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                &v7,
                (unsigned __int64)&v8,
                (__int64)v9) < 0 )
      std::wstring::assign<std::wstring_view,void>((void **)v9, (__m128i *)&off_1802D7C48);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v9, 0);
    v4 = (const WCHAR *)v9;
    if ( v10.m128i_i64[1] >= 8uLL )
      v4 = v9[0];
    if ( SetEnvironmentVariableW(L"DiagtrackStorageRoot", v4) )
    {
      std::wstring::_Tidy_deallocate((__int64)v9);
      std::wstring::_Tidy_deallocate((__int64)lpValue);
      return 0LL;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x789,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                    v5);
      std::wstring::_Tidy_deallocate((__int64)v9);
      std::wstring::_Tidy_deallocate((__int64)lpValue);
      return LastError;
    }
  }
  else
  {
    v2 = wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x77B,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
           v1);
    std::wstring::_Tidy_deallocate((__int64)lpValue);
    return v2;
  }
}
