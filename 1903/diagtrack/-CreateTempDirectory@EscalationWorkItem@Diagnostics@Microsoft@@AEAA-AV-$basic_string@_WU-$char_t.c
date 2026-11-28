/*
 * XREFs of ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180144340
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801463C8 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180149D80 (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180017C98 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180038B28 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180042494 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800424F4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18006CE98 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180114328 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=3
__m128i *__fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectory(__int64 a1, __m128i *a2)
{
  WCHAR *UtcTemporaryPath; // rax
  __int64 v5; // r8
  const char *v6; // r9
  WCHAR *v7; // rcx
  __int64 v8; // rax
  _QWORD *appended; // rax
  void *v10; // rcx
  const wchar_t *v11; // rdx
  _QWORD *v12; // rbx
  __int64 v13; // r8
  const char *v14; // r9
  _QWORD *v15; // rax
  __int64 v16; // rax
  _WORD *v17; // rbx
  __int64 v18; // rdx
  const WCHAR *v19; // rcx
  DWORD LastError; // eax
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+28h] [rbp-69h] BYREF
  __int128 v23; // [rsp+38h] [rbp-59h] BYREF
  int v24; // [rsp+48h] [rbp-49h]
  __int64 v25; // [rsp+50h] [rbp-41h]
  __m128i *v26; // [rsp+58h] [rbp-39h]
  char v27[16]; // [rsp+60h] [rbp-31h] BYREF
  __m128i Src; // [rsp+70h] [rbp-21h] BYREF
  __m128i si128; // [rsp+80h] [rbp-11h]
  WCHAR v30[16]; // [rsp+A0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v25 = -2LL;
  v26 = a2;
  v24 = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  LOBYTE(SystemTimeAsFileTime[0].dwLowDateTime) = 1;
  *(DWORD *)((char *)&SystemTimeAsFileTime[0].dwLowDateTime + 2) = 0x10000;
  HIWORD(SystemTimeAsFileTime[0].dwHighDateTime) = 32;
  SystemTimeAsFileTime[1] = 0LL;
  UtcTemporaryPath = Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v30);
  v7 = UtcTemporaryPath;
  if ( *((_QWORD *)UtcTemporaryPath + 3) >= 8uLL )
    v7 = *(WCHAR **)UtcTemporaryPath;
  v8 = *((_QWORD *)UtcTemporaryPath + 2);
  *(_QWORD *)&v23 = v7;
  *((_QWORD *)&v23 + 1) = v8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v23, v5, v6);
  v10 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"DiagTrack");
  v11 = L"Agent_";
  if ( (((_WORD)qword_18038139E - 2) & 0xFFFD) != 0 )
    v11 = L"_";
  v12 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v10, (__int64)v11);
  v23 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 8) + 96LL))(*(_QWORD *)(a1 + 8), v27);
  v15 = Microsoft::Diagnostics::WideStringStream::AppendString(v12, (__int64)&v23, v13, v14);
  v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, (__int64)L"_");
  v23 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
  v17 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v16, (__int64)&v23);
  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  Microsoft::Diagnostics::WideStringStream::operator<<(v17, *(_QWORD *)SystemTimeAsFileTime);
  std::wstring::_Tidy_deallocate((__int64)v30);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  Src.m128i_i16[0] = 0;
  v24 = 1;
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(a2->m128i_i8, v18);
  v19 = (const WCHAR *)a2;
  if ( a2[1].m128i_i64[1] >= 8uLL )
    v19 = (const WCHAR *)a2->m128i_i64[0];
  if ( !CreateDirectoryW(v19, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError == 183 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        841LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)0x87C5102FLL);
      __debugbreak();
    }
    if ( LastError )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        845LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)LastError);
  }
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
