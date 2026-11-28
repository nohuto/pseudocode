/*
 * XREFs of ?CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F8B54
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800C5D6C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180023828 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004C2A4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1801058D0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18018C1B8 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801FB8DC (-GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateDiagOutputDir(
        Microsoft::Diagnostics::EscalationWorkItem *this)
{
  _QWORD *WindowsTemporaryPath; // rax
  __int64 v2; // r8
  const char *v3; // r9
  __int64 v4; // rcx
  unsigned __int64 *appended; // rax
  const WCHAR *v6; // rcx
  DWORD LastError; // eax
  _QWORD *v8; // rax
  __m128i v9; // [rsp+20h] [rbp-59h] BYREF
  _QWORD v10[4]; // [rsp+30h] [rbp-49h] BYREF
  LPCWSTR lpPathName[2]; // [rsp+50h] [rbp-29h] BYREF
  __m128i v12; // [rsp+60h] [rbp-19h]
  __int128 Src; // [rsp+70h] [rbp-9h] BYREF
  __m128i si128; // [rsp+80h] [rbp+7h]
  __m128i v15[2]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  WindowsTemporaryPath = (_QWORD *)Microsoft::Diagnostics::Utils::FileSystem::GetWindowsTemporaryPath(v15);
  v4 = WindowsTemporaryPath[2];
  if ( WindowsTemporaryPath[3] >= 8uLL )
    WindowsTemporaryPath = (_QWORD *)*WindowsTemporaryPath;
  v9.m128i_i64[0] = (__int64)WindowsTemporaryPath;
  v9.m128i_i64[1] = v4;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v9, v2, v3);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"DiagOutputDir");
  std::wstring::_Tidy_deallocate((__int64)v15);
  *(_OWORD *)lpPathName = Src;
  v12 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(lpPathName);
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
          (void *)0x380,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)LastError);
        JUMPOUT(0x1801F8D05LL);
      }
    }
  }
  std::wstring::wstring(v10, (__m128i *)&off_1802D99C0);
  v9.m128i_i64[0] = (__int64)L"DiagOutputDir";
  v9.m128i_i64[1] = 13LL;
  Microsoft::Diagnostics::Utils::String::AppendPath(v10, &v9);
  v8 = v10;
  if ( v10[3] >= 8uLL )
    v8 = (_QWORD *)v10[0];
  v9.m128i_i64[0] = (__int64)v8;
  v9.m128i_i64[1] = v10[2];
  v15[0] = *(__m128i *)&off_1802D99A0;
  Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v9, 0, v15);
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)lpPathName);
  std::wstring::_Tidy_deallocate((__int64)&Src);
}
