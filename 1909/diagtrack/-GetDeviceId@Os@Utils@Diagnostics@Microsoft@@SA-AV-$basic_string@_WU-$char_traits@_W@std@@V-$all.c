/*
 * XREFs of ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18005BCFC
 * Callers:
 *     ?GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18005BC9C (-GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     IsXblaGetConsoleIdPresent @ 0x18000CEB8 (IsXblaGetConsoleIdPresent.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x18003BBC0 (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180043160 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180047FE0 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18004CD10 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005A340 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18005D8EC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=3
wil::details *__fastcall Microsoft::Diagnostics::Utils::Os::GetDeviceId(wil::details *a1, _WORD *a2)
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
  int v14[4]; // [rsp+58h] [rbp-59h] BYREF
  __int64 v15; // [rsp+68h] [rbp-49h]
  __int128 v16; // [rsp+70h] [rbp-41h] BYREF
  __m128i si128; // [rsp+80h] [rbp-31h]
  __int128 v18; // [rsp+90h] [rbp-21h] BYREF
  __m128i v19; // [rsp+A0h] [rbp-11h]
  int v20[4]; // [rsp+B8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v15 = -2LL;
  v13[0] = a1;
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
          std::wstring::wstring((char *)a1, (_WORD *)v13[0]);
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
  *(_OWORD *)v13 = *(_OWORD *)&off_18029ECC0;
  *(_OWORD *)v14 = *(_OWORD *)&off_18029ECB0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
              HKEY_LOCAL_MACHINE,
              (__int128 *)v14,
              (const void **)v13,
              &v18) >= 0
    && (std::wstring::operator=((char *)&v16, (unsigned __int64 *)&v18),
        Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((__int64 *)&v16)) )
  {
    v6 = (wil::details *)&v18;
    if ( v19.m128i_i64[1] >= 8uLL )
      v6 = (wil::details *)v18;
    v13[0] = v6;
    v13[1] = (wil::details *)v19.m128i_i64[0];
    *(_OWORD *)v14 = *(_OWORD *)v13;
    *(_OWORD *)v13 = *(_OWORD *)&off_18029ECD0;
    *(_OWORD *)v20 = *(_OWORD *)&off_18029ECE0;
    v7 = Microsoft::Diagnostics::Utils::Registry::SetString(-2147483646, (int)v20, (int)v13, (int)v14, 0);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        581LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)(unsigned int)v7);
      __debugbreak();
    }
  }
  else
  {
    *(_OWORD *)v20 = *(_OWORD *)&off_18029ECD0;
    *(_OWORD *)v14 = *(_OWORD *)&off_18029ECE0;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                (__int128 *)v14,
                (const void **)v20,
                &v16) < 0
      || !Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((__int64 *)&v16) )
    {
      GuidString = Microsoft::Diagnostics::Utils::String::GenerateGuidString((char *)v20, 0);
      std::wstring::operator=(&v16, (__int64)GuidString);
      std::wstring::_Tidy_deallocate((__int64)v20);
      v9 = (wil::details *)&v16;
      if ( si128.m128i_i64[1] >= 8uLL )
        v9 = (wil::details *)v16;
      v13[0] = v9;
      v13[1] = (wil::details *)si128.m128i_i64[0];
      *(_OWORD *)v20 = *(_OWORD *)v13;
      *(_OWORD *)v14 = *(_OWORD *)&off_18029ECD0;
      *(_OWORD *)v13 = *(_OWORD *)&off_18029ECE0;
      v10 = Microsoft::Diagnostics::Utils::Registry::SetString(-2147483646, (int)v13, (int)v14, (int)v20, 0);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          600LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)(unsigned int)v10);
        __debugbreak();
      }
      if ( !Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((__int64 *)&v16) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          602LL,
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
