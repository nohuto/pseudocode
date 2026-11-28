/*
 * XREFs of ?CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F6FEC
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801086E0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800957E0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009886C (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B89F0 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18017D4F8 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801F9BBC (-GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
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
  __int64 v8; // r8
  __int64 v9; // r9
  char **v10; // rax
  __m128i v11; // [rsp+20h] [rbp-59h] BYREF
  char *v12[4]; // [rsp+30h] [rbp-49h] BYREF
  LPCWSTR lpPathName[2]; // [rsp+50h] [rbp-29h] BYREF
  __m128i v14; // [rsp+60h] [rbp-19h]
  __int128 Src; // [rsp+70h] [rbp-9h] BYREF
  __m128i si128; // [rsp+80h] [rbp+7h]
  __m128i v17[2]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  WindowsTemporaryPath = (_QWORD *)Microsoft::Diagnostics::Utils::FileSystem::GetWindowsTemporaryPath(v17);
  v4 = WindowsTemporaryPath[2];
  if ( WindowsTemporaryPath[3] >= 8uLL )
    WindowsTemporaryPath = (_QWORD *)*WindowsTemporaryPath;
  v11.m128i_i64[0] = (__int64)WindowsTemporaryPath;
  v11.m128i_i64[1] = v4;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v11, v2, v3);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"DiagOutputDir");
  std::wstring::_Tidy_deallocate((char **)v17);
  *(_OWORD *)lpPathName = Src;
  v14 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(lpPathName);
  v6 = (const WCHAR *)lpPathName;
  if ( v14.m128i_i64[1] >= 8uLL )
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
          (void *)0x370,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)LastError);
        JUMPOUT(0x1801F719DLL);
      }
    }
  }
  std::wstring::wstring(v12, (__m128i *)&off_1802DCD00);
  v11.m128i_i64[0] = (__int64)L"DiagOutputDir";
  v11.m128i_i64[1] = 13LL;
  Microsoft::Diagnostics::Utils::String::AppendPath(v12, &v11, v8, v9);
  v10 = v12;
  if ( v12[3] >= (char *)8 )
    v10 = (char **)v12[0];
  v11.m128i_i64[0] = (__int64)v10;
  v11.m128i_i64[1] = (__int64)v12[2];
  v17[0] = *(__m128i *)&off_1802DCCE0;
  Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v11, 0, v17);
  std::wstring::_Tidy_deallocate(v12);
  std::wstring::_Tidy_deallocate((char **)lpPathName);
  std::wstring::_Tidy_deallocate((char **)&Src);
}
