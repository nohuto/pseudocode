/*
 * XREFs of ?CreateTempDirectoryBase@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801F7C60
 * Callers:
 *     ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800F6D4C (-CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800493B4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008C22C (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18011D51C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801AB248 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__m128i *__fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectoryBase(__int64 a1, __m128i *a2)
{
  WCHAR *UtcTemporaryPath; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v9; // rcx
  wchar_t *v10; // rdx
  unsigned __int64 *v11; // rbx
  __int64 v12; // r8
  const char *v13; // r9
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rax
  _WORD *v16; // rbx
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+20h] [rbp-69h] BYREF
  __m128i v19; // [rsp+30h] [rbp-59h] BYREF
  int v20; // [rsp+40h] [rbp-49h]
  __m128i *v21; // [rsp+48h] [rbp-41h]
  char v22[16]; // [rsp+50h] [rbp-39h] BYREF
  __m128i Src; // [rsp+60h] [rbp-29h] BYREF
  __m128i si128; // [rsp+70h] [rbp-19h]
  WCHAR v25[16]; // [rsp+90h] [rbp+7h] BYREF

  v21 = a2;
  v20 = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  LOBYTE(SystemTimeAsFileTime[0].dwLowDateTime) = 1;
  *(DWORD *)((char *)&SystemTimeAsFileTime[0].dwLowDateTime + 2) = 0x10000;
  HIWORD(SystemTimeAsFileTime[0].dwHighDateTime) = 32;
  SystemTimeAsFileTime[1] = 0LL;
  UtcTemporaryPath = Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v25);
  v7 = *((_QWORD *)UtcTemporaryPath + 2);
  if ( *((_QWORD *)UtcTemporaryPath + 3) >= 8uLL )
    UtcTemporaryPath = *(WCHAR **)UtcTemporaryPath;
  v19.m128i_i64[0] = (__int64)UtcTemporaryPath;
  v19.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v19, v5, v6);
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"DiagTrack");
  v10 = L"Agent_";
  if ( (((_WORD)dword_180382AD6 - 2) & 0xFFFD) != 0 )
    v10 = L"_";
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v9, v10);
  v19 = *(__m128i *)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 8) + 96LL))(*(_QWORD *)(a1 + 8), v22);
  v14 = Microsoft::Diagnostics::WideStringStream::AppendString(v11, &v19, v12, v13);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, L"_");
  v19 = *(__m128i *)&SystemTimeAsFileTime[0].dwLowDateTime;
  v16 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v15, (__int64)&v19);
  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, *(_QWORD *)SystemTimeAsFileTime);
  std::wstring::_Tidy_deallocate((__int64)v25);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  Src.m128i_i16[0] = 0;
  v20 = 1;
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(a2);
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
