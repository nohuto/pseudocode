/*
 * XREFs of ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180143FF0
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014600C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801499D0 (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18001C580 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042EA8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18004C840 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004C8A0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180077348 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180113F88 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectory(__int64 a1, __int64 a2)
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
  __int64 v26; // [rsp+58h] [rbp-39h]
  _BYTE v27[16]; // [rsp+60h] [rbp-31h] BYREF
  __int128 Src; // [rsp+70h] [rbp-21h] BYREF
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
  if ( (((_WORD)qword_1803864AE - 2) & 0xFFFD) != 0 )
    v11 = L"_";
  v12 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v10, (__int64)v11);
  v23 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 8) + 96LL))(*(_QWORD *)(a1 + 8), v27);
  v15 = Microsoft::Diagnostics::WideStringStream::AppendString(v12, (__int64)&v23, v13, v14);
  v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, (__int64)L"_");
  v23 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
  v17 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v16, (__int64)&v23);
  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  Microsoft::Diagnostics::WideStringStream::operator<<(v17, *(_QWORD *)SystemTimeAsFileTime);
  std::wstring::_Tidy_deallocate((__int64)v30);
  *(_OWORD *)a2 = Src;
  *(__m128i *)(a2 + 16) = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v24 = 1;
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(a2, v18);
  v19 = (const WCHAR *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v19 = *(const WCHAR **)a2;
  if ( !CreateDirectoryW(v19, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError == 183 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        825LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)0x87C5102FLL);
      __debugbreak();
    }
    if ( LastError )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        829LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)LastError);
  }
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
