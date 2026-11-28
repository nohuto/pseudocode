/*
 * XREFs of ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18004E148
 * Callers:
 *     ?GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18004E0A8 (-GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     IsXblaGetConsoleIdPresent @ 0x18000C5C8 (IsXblaGetConsoleIdPresent.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180035CC4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180039E64 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800415D4 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x18004D51C (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18004FDC0 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=4
char *__fastcall Microsoft::Diagnostics::Utils::Os::GetDeviceId(char *a1, _BYTE *a2)
{
  void *v4; // rdx
  void *v5; // rdx
  int v6; // eax
  HMODULE Library; // rax
  HMODULE v8; // rbx
  FARPROC ProcAddress; // rsi
  const char *v10; // r9
  int v11; // eax
  size_t v12; // r8
  _QWORD *v13; // rax
  int v14; // eax
  char *GuidString; // rax
  int v16; // eax
  size_t Size; // [rsp+38h] [rbp-89h] BYREF
  wil::details *v19[2]; // [rsp+40h] [rbp-81h] BYREF
  __int128 v20; // [rsp+50h] [rbp-71h] BYREF
  __m128i si128; // [rsp+60h] [rbp-61h]
  _QWORD v22[2]; // [rsp+70h] [rbp-51h] BYREF
  _OWORD v23[2]; // [rsp+80h] [rbp-41h] BYREF
  _QWORD v24[4]; // [rsp+A0h] [rbp-21h] BYREF
  _DWORD v25[2]; // [rsp+C0h] [rbp-1h] BYREF
  __int16 v26; // [rsp+C8h] [rbp+7h]
  _BYTE Src[32]; // [rsp+D0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v19[1] = (wil::details *)-2LL;
  if ( *a2 )
    goto LABEL_11;
  if ( !IsXblaGetConsoleIdPresent() || !IsXblaGetConsoleIdPresent() )
  {
    LOWORD(Size) = 1;
    *(_WORD *)a2 = 1;
    goto LABEL_11;
  }
  v19[0] = 0LL;
  if ( (int)XblaInitialize() < 0 || (v19[0] = 0LL, (int)XblaGetConsoleId(v19) < 0) )
  {
    if ( v19[0] )
      wil::details::FreeProcessHeap(v19[0], v4);
LABEL_11:
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v20) = 0;
    v23[1] = si128;
    LOWORD(v23[0]) = 0;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control",
                (const WCHAR *)L"ContainerID",
                v23) >= 0
      && (std::wstring::operator=((char *)&v20, (unsigned __int64 *)v23),
          Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((__int64 *)&v20)) )
    {
      v6 = Microsoft::Diagnostics::Utils::Registry::SetString(
             -2147483646LL,
             L"SOFTWARE\\Microsoft\\SQMClient",
             L"MachineId",
             v23);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          574LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)(unsigned int)v6);
        __debugbreak();
      }
    }
    else if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                     HKEY_LOCAL_MACHINE,
                     (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient",
                     (const WCHAR *)L"MachineId",
                     &v20) < 0
           || !Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((__int64 *)&v20) )
    {
      Library = LoadLibraryExW(L"wpcoreutil.dll", 0LL, 0);
      v8 = Library;
      v19[0] = (wil::details *)Library;
      if ( Library )
      {
        v25[0] = 1325302037;
        v25[1] = -1056473823;
        v26 = 14404;
        ProcAddress = GetProcAddress(Library, "GetDeviceUniqueID");
        if ( !ProcAddress )
        {
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x25F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            v10);
          __debugbreak();
        }
        memset_0(Src, 0, sizeof(Src));
        LODWORD(Size) = 32;
        v11 = ((__int64 (__fastcall *)(_DWORD *, __int64, __int64, _BYTE *, size_t *))ProcAddress)(
                v25,
                10LL,
                1LL,
                Src,
                &Size);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            622LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)(unsigned int)v11);
        v22[0] = 0LL;
        v22[1] = 0LL;
        v12 = 16LL;
        if ( (unsigned int)Size < 0x10uLL )
          v12 = (unsigned int)Size;
        memcpy_0(v22, Src, v12);
        v13 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v24, (__int64)v22, 1u);
        std::wstring::operator=(&v20, (__int64)v13);
        std::wstring::_Tidy_deallocate((__int64)v24);
        if ( !Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((__int64 *)&v20) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            630LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)0x8007000BLL);
          __debugbreak();
        }
        v14 = Microsoft::Diagnostics::Utils::Registry::SetString(
                -2147483646LL,
                L"SOFTWARE\\Microsoft\\SQMClient",
                L"MachineId",
                &v20);
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            632LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)(unsigned int)v14);
          __debugbreak();
        }
      }
      else
      {
        GuidString = Microsoft::Diagnostics::Utils::String::GenerateGuidString((char *)v24, 0);
        std::wstring::operator=(&v20, (__int64)GuidString);
        std::wstring::_Tidy_deallocate((__int64)v24);
        v16 = Microsoft::Diagnostics::Utils::Registry::SetString(
                -2147483646LL,
                L"SOFTWARE\\Microsoft\\SQMClient",
                L"MachineId",
                &v20);
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            638LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)(unsigned int)v16);
          __debugbreak();
        }
        if ( !Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((__int64 *)&v20) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            640LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)0x8007000BLL);
          __debugbreak();
        }
      }
      *(_OWORD *)a1 = v20;
      *((__m128i *)a1 + 1) = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v20) = 0;
      if ( v8 )
        FreeLibrary(v8);
      goto LABEL_35;
    }
    *(_OWORD *)a1 = v20;
    *((__m128i *)a1 + 1) = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v20) = 0;
LABEL_35:
    std::wstring::_Tidy_deallocate((__int64)v23);
    std::wstring::_Tidy_deallocate((__int64)&v20);
    return a1;
  }
  LOWORD(Size) = 257;
  *(_WORD *)a2 = 257;
  std::wstring::wstring(a1, (_WORD *)v19[0]);
  if ( v19[0] )
    wil::details::FreeProcessHeap(v19[0], v5);
  return a1;
}
