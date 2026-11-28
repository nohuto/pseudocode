/*
 * XREFs of ?CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014324C
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014600C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002529C (-GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEAA@QEB_W@Z @ 0x180041C44 (--0-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18004205C (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180077348 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180081874 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800BB508 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180113F88 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateDiagOutputDir(
        Microsoft::Diagnostics::EscalationWorkItem *this)
{
  _QWORD *WindowsTemporaryPath; // rax
  __int64 v2; // r8
  const char *v3; // r9
  _QWORD *appended; // rax
  __int64 v5; // rdx
  const WCHAR *v6; // rcx
  DWORD LastError; // eax
  __int128 v8; // [rsp+28h] [rbp-69h] BYREF
  __int128 v9; // [rsp+38h] [rbp-59h] BYREF
  __int64 v10; // [rsp+48h] [rbp-49h]
  LPCWSTR lpPathName[2]; // [rsp+50h] [rbp-41h] BYREF
  __m128i v12; // [rsp+60h] [rbp-31h]
  __int128 Src; // [rsp+70h] [rbp-21h] BYREF
  __m128i si128; // [rsp+80h] [rbp-11h]
  _QWORD v15[4]; // [rsp+A0h] [rbp+Fh] BYREF
  _QWORD v16[4]; // [rsp+C0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v10 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  WindowsTemporaryPath = (_QWORD *)Microsoft::Diagnostics::Utils::FileSystem::GetWindowsTemporaryPath((__int64)v16);
  v8 = *(_OWORD *)std::wstring::operator std::wstring_view(WindowsTemporaryPath, &v9);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v8, v2, v3);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"DiagOutputDir");
  std::wstring::~wstring((__int64)v16);
  *(_OWORD *)lpPathName = Src;
  v12 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix((__int64)lpPathName, v5);
  v6 = (const WCHAR *)lpPathName;
  if ( v12.m128i_i64[1] >= 8uLL )
    v6 = lpPathName[0];
  if ( !CreateDirectoryW(v6, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError != 183 )
    {
      if ( LastError )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          854LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)LastError);
        __debugbreak();
      }
    }
  }
  std::wstring::wstring((__int64)v15, (const void **)&off_180295718);
  v8 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                    &v9,
                    (__int64)L"DiagOutputDir");
  Microsoft::Diagnostics::Utils::String::AppendPath(v15, (__int64)&v8);
  v8 = *(_OWORD *)&off_180295708;
  v9 = *(_OWORD *)std::wstring::operator std::wstring_view(v15, v16);
  Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((__int64)&v9, 0, (__int64)&v8);
  std::wstring::~wstring((__int64)v15);
  std::wstring::~wstring((__int64)lpPathName);
  std::wstring::_Tidy_deallocate((__int64)&Src);
}
