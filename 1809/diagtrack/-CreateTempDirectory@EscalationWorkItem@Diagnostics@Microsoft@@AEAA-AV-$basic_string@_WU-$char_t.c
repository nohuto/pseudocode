/*
 * XREFs of ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801445C4
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014601C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180149738 (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18001CABC (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800428D8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800527C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180052804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180147D84 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=3
__m128i *__fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectory(__int64 a1, __m128i *a2)
{
  const wchar_t *v4; // rsi
  __int128 v5; // xmm6
  WCHAR *UtcTemporaryPath; // rax
  WCHAR *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // r8
  const char *v11; // r9
  _QWORD *appended; // rax
  void *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  _QWORD *v17; // rax
  __int64 v18; // rax
  _QWORD *v19; // rax
  const WCHAR *v20; // rcx
  DWORD LastError; // eax
  _FILETIME SystemTimeAsFileTime_8[2]; // [rsp+28h] [rbp-99h] BYREF
  int v24; // [rsp+38h] [rbp-89h]
  __int128 v25; // [rsp+48h] [rbp-79h] BYREF
  __int64 v26; // [rsp+58h] [rbp-69h]
  __m128i *v27; // [rsp+60h] [rbp-61h]
  __int128 v28; // [rsp+68h] [rbp-59h] BYREF
  char v29[16]; // [rsp+78h] [rbp-49h] BYREF
  __m128i Src; // [rsp+88h] [rbp-39h] BYREF
  __m128i si128; // [rsp+98h] [rbp-29h]
  WCHAR v32[16]; // [rsp+B8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v26 = -2LL;
  v27 = a2;
  v24 = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  LOBYTE(SystemTimeAsFileTime_8[0].dwLowDateTime) = 1;
  *(DWORD *)((char *)&SystemTimeAsFileTime_8[0].dwLowDateTime + 2) = 0x10000;
  HIWORD(SystemTimeAsFileTime_8[0].dwHighDateTime) = 32;
  SystemTimeAsFileTime_8[1] = 0LL;
  v4 = L"Agent_";
  if ( (((_WORD)dword_18034508A - 2) & 0xFFFD) != 0 )
    v4 = L"_";
  v28 = *(_OWORD *)&SystemTimeAsFileTime_8[0].dwLowDateTime;
  v5 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 8) + 96LL))(*(_QWORD *)(a1 + 8), v29);
  UtcTemporaryPath = Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v32);
  v7 = UtcTemporaryPath;
  if ( *((_QWORD *)UtcTemporaryPath + 3) >= 8uLL )
    v7 = *(WCHAR **)UtcTemporaryPath;
  v8 = *((_QWORD *)UtcTemporaryPath + 2);
  *(_QWORD *)&v25 = v7;
  *((_QWORD *)&v25 + 1) = v8;
  GetSystemTimeAsFileTime(SystemTimeAsFileTime_8);
  v9 = (__int64)SystemTimeAsFileTime_8[0];
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v25, v10, v11);
  v13 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"DiagTrack");
  v14 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v13, (__int64)v4);
  v25 = v5;
  v17 = Microsoft::Diagnostics::WideStringStream::AppendString(v14, (__int64)&v25, v15, v16);
  v18 = Microsoft::Diagnostics::WideStringStream::operator<<(v17, (__int64)L"_");
  v19 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v18, (__int64)&v28);
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, v9);
  std::wstring::_Tidy_deallocate((__int64)v32);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  Src.m128i_i16[0] = 0;
  v24 = 1;
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(a2);
  v20 = (const WCHAR *)a2;
  if ( a2[1].m128i_i64[1] >= 8uLL )
    v20 = (const WCHAR *)a2->m128i_i64[0];
  if ( !CreateDirectoryW(v20, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError == 183 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        723LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)0x87C5102FLL);
      __debugbreak();
    }
    if ( LastError )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        727LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)LastError);
  }
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
