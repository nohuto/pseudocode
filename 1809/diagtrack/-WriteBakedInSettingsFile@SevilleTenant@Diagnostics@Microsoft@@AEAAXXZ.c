/*
 * XREFs of ?WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D703C
 * Callers:
 *     ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1801D6B90 (-Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18005287C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x1800552E0 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18005BCEC (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18005CAD4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CAD4.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800641FC (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800641FC.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::SevilleTenant::WriteBakedInSettingsFile(
        Microsoft::Diagnostics::SevilleTenant *this)
{
  void **v2; // rax
  void **v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  int v6; // eax
  __m128i v7; // [rsp+28h] [rbp-89h] BYREF
  __m128i v8; // [rsp+38h] [rbp-79h] BYREF
  __int64 v9; // [rsp+48h] [rbp-69h]
  _BYTE v10[16]; // [rsp+50h] [rbp-61h] BYREF
  _QWORD v11[4]; // [rsp+60h] [rbp-51h] BYREF
  _QWORD v12[4]; // [rsp+80h] [rbp-31h] BYREF
  _QWORD v13[2]; // [rsp+A0h] [rbp-11h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-1h]
  _BYTE v15[32]; // [rsp+C0h] [rbp+Fh] BYREF
  void *Src[4]; // [rsp+E0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v9 = -2LL;
  v7.m128i_i64[0] = (__int64)L"{\"refreshInterval\":\"42\",\"settings\":{\"SEVILLE::MS.CRITICALDATA:SAMPLERATE\":\"100\",\""
                              "SEVILLE::MS.MEASURES:SAMPLERATE\":\"100\",\"SEVILLE::MS.TELEMETRY:SAMPLERATE\":\"100\"}}";
  v7.m128i_i64[1] = 162LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v13[0]) = 0;
  std::wstring::assign((char *)v13, L"%DiagtrackStorageRoot%\\DownloadedSettings", 0x29uLL);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v13, 1);
  v8 = *(__m128i *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *, _BYTE *))(*(_QWORD *)this + 24LL))(
                     this,
                     v10);
  v2 = std::operator+<wchar_t>(Src, v13, L"\\telemetry.");
  v3 = (void **)Microsoft::Diagnostics::operator+((__int64)v15, (__int64)v2, (const void **)&v8);
  std::operator+<wchar_t>((__int64)v12, v3, L".json");
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v8 = v7;
  Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v11, (__int64)&v8);
  v4 = v11;
  if ( v11[3] >= 0x10uLL )
    v4 = (_QWORD *)v11[0];
  v7.m128i_i64[0] = (__int64)v4;
  v7.m128i_i64[1] = v11[2];
  v8 = v7;
  v5 = v12;
  if ( v12[3] >= 8uLL )
    v5 = (_QWORD *)v12[0];
  v7.m128i_i64[0] = (__int64)v5;
  v7.m128i_i64[1] = v12[2];
  v6 = Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(&v7, (__int64)&v8);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      248LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
      (const char *)(unsigned int)v6);
  std::string::_Tidy_deallocate((__int64)v11);
  std::wstring::_Tidy_deallocate((__int64)v12);
  std::wstring::_Tidy_deallocate((__int64)v13);
}
