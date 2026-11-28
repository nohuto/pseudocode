/*
 * XREFs of ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18016F2C8
 * Callers:
 *     ?GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18016F268 (-GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800265F0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800283D0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18002D304 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x1800428F4 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800A065C (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800A065C.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x18013A658 (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180143380 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     IsXblaGetConsoleIdPresent @ 0x18015610C (IsXblaGetConsoleIdPresent.c)
 */

// Hidden C++ exception states: #wind=3
char **__fastcall Microsoft::Diagnostics::Utils::Os::GetDeviceId(char **a1, _WORD *a2)
{
  void *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  void *v7; // rdx
  char **v8; // rax
  int v9; // eax
  void *GuidString; // rax
  __int128 *v11; // rax
  int v12; // eax
  __m128i v13; // xmm0
  int v15[4]; // [rsp+40h] [rbp-49h] BYREF
  wil::details *v16[2]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v17; // [rsp+60h] [rbp-29h] BYREF
  __m128i si128; // [rsp+70h] [rbp-19h]
  char *Src[2]; // [rsp+80h] [rbp-9h] BYREF
  __m128i v20; // [rsp+90h] [rbp+7h]
  int v21[4]; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  *(_QWORD *)v15 = a1;
  if ( !*(_BYTE *)a2 )
  {
    if ( IsXblaGetConsoleIdPresent() && IsXblaGetConsoleIdPresent() )
    {
      v16[0] = 0LL;
      if ( (int)XblaInitialize() >= 0 )
      {
        v16[0] = 0LL;
        if ( (int)XblaGetConsoleId(v16) >= 0 )
        {
          *a2 = 257;
          std::wstring::wstring(a1, (_WORD *)v16[0], v5, v6);
          if ( v16[0] )
            wil::details::FreeProcessHeap(v16[0], v7);
          return a1;
        }
      }
      if ( v16[0] )
        wil::details::FreeProcessHeap(v16[0], v4);
    }
    else
    {
      *a2 = 1;
    }
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v17) = 0;
  v20 = si128;
  LOWORD(Src[0]) = 0;
  *(_OWORD *)v15 = *(_OWORD *)&off_1802DAE10;
  *(_OWORD *)v16 = *(_OWORD *)&off_1802DAE20;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
              HKEY_LOCAL_MACHINE,
              v16,
              (unsigned __int64)v15,
              (__int64)Src) >= 0
    && (std::wstring::operator=((char *)&v17, (char *)Src),
        Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((char *)&v17)) )
  {
    v8 = Src;
    if ( v20.m128i_i64[1] >= 8uLL )
      v8 = (char **)Src[0];
    *(_QWORD *)v15 = v8;
    *(_QWORD *)&v15[2] = v20.m128i_i64[0];
    *(_OWORD *)v16 = *(_OWORD *)&off_1802DAE30;
    *(_OWORD *)v21 = *(_OWORD *)&off_1802D3898;
    v9 = Microsoft::Diagnostics::Utils::Registry::SetString(
           HKEY_LOCAL_MACHINE,
           (__int64)v21,
           (__m128i *)v16,
           (__int64)v15,
           0);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        584LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)(unsigned int)v9);
      __debugbreak();
    }
  }
  else
  {
    *(_OWORD *)v21 = *(_OWORD *)&off_1802DAE30;
    *(_OWORD *)v15 = *(_OWORD *)&off_1802D3898;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                v15,
                (unsigned __int64)v21,
                (__int64)&v17) < 0
      || !Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((char *)&v17) )
    {
      GuidString = Microsoft::Diagnostics::Utils::String::GenerateGuidString(v21, 0);
      std::wstring::operator=((__int64)&v17, (__int64)GuidString);
      std::wstring::_Tidy_deallocate((char **)v21);
      v11 = &v17;
      if ( si128.m128i_i64[1] >= 8uLL )
        v11 = (__int128 *)v17;
      *(_QWORD *)v15 = v11;
      *(_QWORD *)&v15[2] = si128.m128i_i64[0];
      *(_OWORD *)v21 = *(_OWORD *)v15;
      *(_OWORD *)v15 = *(_OWORD *)&off_1802DAE30;
      *(_OWORD *)v16 = *(_OWORD *)&off_1802D3898;
      v12 = Microsoft::Diagnostics::Utils::Registry::SetString(
              HKEY_LOCAL_MACHINE,
              (__int64)v16,
              (__m128i *)v15,
              (__int64)v21,
              0);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          603LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)(unsigned int)v12);
        __debugbreak();
      }
      if ( !Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((char *)&v17) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          605LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8007000BLL);
        __debugbreak();
      }
    }
  }
  *(_OWORD *)a1 = v17;
  v13 = _mm_load_si128((const __m128i *)&_xmm);
  *((__m128i *)a1 + 1) = si128;
  si128 = v13;
  LOWORD(v17) = 0;
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate((char **)&v17);
  return a1;
}
