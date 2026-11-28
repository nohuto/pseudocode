/*
 * XREFs of ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180060EE4
 * Callers:
 *     ?GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180060E84 (-GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     IsXblaGetConsoleIdPresent @ 0x18000CD70 (IsXblaGetConsoleIdPresent.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x18003A62C (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180042BA4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180047FC0 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x180052B78 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180062DB0 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=3
char *__fastcall Microsoft::Diagnostics::Utils::Os::GetDeviceId(char *a1, _WORD *a2)
{
  void *v4; // rdx
  void *v5; // rdx
  wil::details *v6; // rax
  int v7; // eax
  char *GuidString; // rax
  wil::details *v9; // rax
  int v10; // eax
  __m128i v11; // xmm0
  wil::details *v13[2]; // [rsp+48h] [rbp-69h] BYREF
  __int128 v14; // [rsp+58h] [rbp-59h] BYREF
  __int64 v15; // [rsp+68h] [rbp-49h]
  __int128 v16; // [rsp+70h] [rbp-41h] BYREF
  __m128i si128; // [rsp+80h] [rbp-31h]
  __int128 v18; // [rsp+90h] [rbp-21h] BYREF
  __m128i v19; // [rsp+A0h] [rbp-11h]
  __m128i v20[2]; // [rsp+B8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v15 = -2LL;
  if ( !*(_BYTE *)a2 )
  {
    if ( IsXblaGetConsoleIdPresent() && IsXblaGetConsoleIdPresent() )
    {
      v13[0] = 0LL;
      if ( (int)XblaInitialize() >= 0 )
      {
        v13[0] = 0LL;
        if ( (int)XblaGetConsoleId(v13) >= 0 )
        {
          *a2 = 257;
          std::wstring::wstring(a1, (_WORD *)v13[0]);
          if ( v13[0] )
            wil::details::FreeProcessHeap(v13[0], v5);
          return a1;
        }
      }
      if ( v13[0] )
        wil::details::FreeProcessHeap(v13[0], v4);
    }
    else
    {
      *a2 = 1;
    }
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v16) = 0;
  v19 = si128;
  LOWORD(v18) = 0;
  *(_OWORD *)v13 = *(_OWORD *)&off_18026EDB0;
  v14 = *(_OWORD *)&off_18026EDA0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v14, (__m128i *)v13, &v18) >= 0
    && (std::wstring::operator=((char *)&v16, (unsigned __int64 *)&v18),
        Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((__int64 *)&v16)) )
  {
    v6 = (wil::details *)&v18;
    if ( v19.m128i_i64[1] >= 8uLL )
      v6 = (wil::details *)v18;
    v13[0] = v6;
    v13[1] = (wil::details *)v19.m128i_i64[0];
    v14 = *(_OWORD *)v13;
    *(_OWORD *)v13 = *(_OWORD *)&off_18026EDC0;
    v20[0] = *(__m128i *)&off_18026EDD0;
    v7 = Microsoft::Diagnostics::Utils::Registry::SetString(-2147483646LL, v20, v13, &v14);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        612LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)(unsigned int)v7);
      __debugbreak();
    }
  }
  else
  {
    v20[0] = *(__m128i *)&off_18026EDC0;
    v14 = *(_OWORD *)&off_18026EDD0;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v14, v20, &v16) < 0
      || !Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((__int64 *)&v16) )
    {
      GuidString = Microsoft::Diagnostics::Utils::String::GenerateGuidString(v20[0].m128i_i8, 0);
      std::wstring::operator=(&v16, (__int64)GuidString);
      std::wstring::_Tidy_deallocate((__int64)v20);
      v9 = (wil::details *)&v16;
      if ( si128.m128i_i64[1] >= 8uLL )
        v9 = (wil::details *)v16;
      v13[0] = v9;
      v13[1] = (wil::details *)si128.m128i_i64[0];
      v20[0] = *(__m128i *)v13;
      v14 = *(_OWORD *)&off_18026EDC0;
      *(_OWORD *)v13 = *(_OWORD *)&off_18026EDD0;
      v10 = Microsoft::Diagnostics::Utils::Registry::SetString(-2147483646LL, v13, &v14, v20);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          630LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)(unsigned int)v10);
        __debugbreak();
      }
      if ( !Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((__int64 *)&v16) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          632LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8007000BLL);
        __debugbreak();
      }
    }
  }
  *(_OWORD *)a1 = v16;
  v11 = _mm_load_si128((const __m128i *)&_xmm);
  *((__m128i *)a1 + 1) = si128;
  si128 = v11;
  LOWORD(v16) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v18);
  std::wstring::_Tidy_deallocate((__int64)&v16);
  return a1;
}
