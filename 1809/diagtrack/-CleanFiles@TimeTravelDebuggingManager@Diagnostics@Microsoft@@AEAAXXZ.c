/*
 * XREFs of ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018D45C
 * Callers:
 *     ?ActionTimerExpired@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018D384 (-ActionTimerExpired@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018DA24 (-FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004529C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x180052B78 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180054D5C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18008C8F4 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x18018DB88 (-MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$ch.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::CleanFiles(
        Microsoft::Diagnostics::TimeTravelDebuggingManager *this)
{
  __int64 v2; // r8
  const char *v3; // r9
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  _QWORD *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  char *GuidString; // rax
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rax
  __int128 *v22; // rdx
  __int64 v23; // rax
  __int128 *v24; // rax
  LPCWSTR *v25; // rax
  const WCHAR *v26; // rcx
  const char *v27; // r9
  int v28; // eax
  __m128i v29; // [rsp+28h] [rbp-E0h] BYREF
  __m128i v30; // [rsp+38h] [rbp-D0h] BYREF
  _Mtx_t v31; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B8h]
  __int64 lpFileName; // [rsp+58h] [rbp-B0h]
  LPCWSTR lpFileName_8[2]; // [rsp+60h] [rbp-A8h] BYREF
  __m128i v35; // [rsp+70h] [rbp-98h]
  __int128 v36; // [rsp+80h] [rbp-88h] BYREF
  __m128i v37; // [rsp+90h] [rbp-78h]
  _OWORD v38[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v39; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v40; // [rsp+D8h] [rbp-30h]
  __int128 Src; // [rsp+F8h] [rbp-10h] BYREF
  __m128i si128; // [rsp+108h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  lpFileName = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v31,
    (Microsoft::Diagnostics::TimeTravelDebuggingManager *)((char *)this + 80));
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v29 = *(__m128i *)&off_180271360;
  Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v29, v2, v3);
  v4 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"\\");
  v29 = *(__m128i *)&Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::k_timeTravelDebuggingFolderPrefix;
  Microsoft::Diagnostics::WideStringStream::AppendString(v4, (__int64)&v29, v5, v6);
  v7 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v38, (__int64)this + 24, 0);
  v10 = (__int64)v7;
  if ( (unsigned __int64)v7[3] >= 8 )
    v10 = *v7;
  v11 = v7[2];
  v29.m128i_i64[0] = v10;
  v29.m128i_i64[1] = v11;
  Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v29, v8, v9);
  std::wstring::_Tidy_deallocate((__int64)v38);
  *(_OWORD *)lpFileName_8 = Src;
  v35 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName_8, 1);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v39);
  v29 = *(__m128i *)&off_180271360;
  Microsoft::Diagnostics::WideStringStream::AppendString(&v39, (__int64)&v29, v12, v13);
  v14 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&v39, (__int64)L"\\");
  v29 = *(__m128i *)&Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::k_timeTravelDebuggingToDeletePrefix;
  Microsoft::Diagnostics::WideStringStream::AppendString(v14, (__int64)&v29, v15, v16);
  GuidString = Microsoft::Diagnostics::Utils::String::GenerateGuidString((char *)v38, 1);
  v20 = (__int64)GuidString;
  if ( *((_QWORD *)GuidString + 3) >= 8uLL )
    v20 = *(_QWORD *)GuidString;
  v21 = *((_QWORD *)GuidString + 2);
  v29.m128i_i64[0] = v20;
  v29.m128i_i64[1] = v21;
  Microsoft::Diagnostics::WideStringStream::AppendString(&v39, (__int64)&v29, v18, v19);
  std::wstring::_Tidy_deallocate((__int64)v38);
  v36 = v39;
  v37 = v40;
  v40 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v39) = 0;
  v30 = 0LL;
  v22 = &v36;
  if ( _mm_srli_si128(v37, 8).m128i_u64[0] >= 8 )
    v22 = (__int128 *)v36;
  v29.m128i_i64[0] = (__int64)v22;
  v23 = -1LL;
  do
    ++v23;
  while ( *((_WORD *)v22 + v23) );
  v29.m128i_i64[1] = v23;
  Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v29, 0, &v30);
  v29.m128i_i64[0] = (__int64)L"*.*";
  v29.m128i_i64[1] = 3LL;
  v30 = v29;
  v24 = &v36;
  if ( v37.m128i_i64[1] >= 8uLL )
    v24 = (__int128 *)v36;
  v29.m128i_i64[0] = (__int64)v24;
  v29.m128i_i64[1] = v37.m128i_i64[0];
  v38[0] = v29;
  v25 = lpFileName_8;
  if ( v35.m128i_i64[1] >= 8uLL )
    v25 = (LPCWSTR *)lpFileName_8[0];
  v29.m128i_i64[0] = (__int64)v25;
  v29.m128i_i64[1] = v35.m128i_i64[0];
  Microsoft::Diagnostics::Utils::FileSystem::MoveAllFilesWithPattern(&v29, v38, &v30);
  v26 = (const WCHAR *)lpFileName_8;
  if ( v35.m128i_i64[1] >= 8uLL )
    v26 = lpFileName_8[0];
  if ( !DeleteFileW(v26) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x91,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      v27);
  std::wstring::_Tidy_deallocate((__int64)&v36);
  std::wstring::_Tidy_deallocate((__int64)&v39);
  std::wstring::_Tidy_deallocate((__int64)lpFileName_8);
  std::wstring::_Tidy_deallocate((__int64)&Src);
  if ( (_BYTE)v32 )
  {
    v28 = _Mtx_unlock(v31);
    if ( v28 )
      std::_Throw_C_error(v28);
  }
}
