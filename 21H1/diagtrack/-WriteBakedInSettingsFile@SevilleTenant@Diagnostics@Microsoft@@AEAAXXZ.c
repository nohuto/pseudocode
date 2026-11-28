/*
 * XREFs of ?WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023EC54
 * Callers:
 *     ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x18023E860 (-Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18001F5DC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800410E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180078560 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180079848 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180079848.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x180117218 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180117218.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x180150D90 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::SevilleTenant::WriteBakedInSettingsFile(
        Microsoft::Diagnostics::SevilleTenant *this)
{
  char **v2; // rax
  char **v3; // rax
  char **v4; // rax
  _QWORD *v5; // rax
  int v6; // eax
  __m128i v7; // [rsp+20h] [rbp-79h] BYREF
  __m128i v8; // [rsp+30h] [rbp-69h] BYREF
  char *v9[4]; // [rsp+40h] [rbp-59h] BYREF
  _QWORD v10[4]; // [rsp+60h] [rbp-39h] BYREF
  WCHAR v11[16]; // [rsp+80h] [rbp-19h] BYREF
  _QWORD v12[4]; // [rsp+A0h] [rbp+7h] BYREF
  char *Src[4]; // [rsp+C0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  std::wstring::wstring(v11, (__m128i *)&off_1802DDF20);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v11, 1);
  v7 = *(__m128i *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *, __m128i *))(*(_QWORD *)this + 24LL))(
                     this,
                     &v8);
  v2 = std::operator+<wchar_t>(Src, v11, L"\\telemetry.");
  v3 = (char **)Microsoft::Diagnostics::operator+(v12, (__int64)v2, &v7);
  std::operator+<wchar_t>((__int64)v10, v3, L".json");
  std::wstring::_Tidy_deallocate((__int64)v12);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v7.m128i_i64[0] = (__int64)L"{\"refreshInterval\":\"42\",\"settings\":{\"SEVILLE::MS.CRITICALDATA:SAMPLERATE\":\"100\",\""
                              "SEVILLE::MS.MEASURES:SAMPLERATE\":\"100\",\"SEVILLE::MS.TELEMETRY:SAMPLERATE\":\"100\"}}";
  v7.m128i_i64[1] = 162LL;
  Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v9, (__int64)&v7);
  v4 = v9;
  if ( v9[3] >= (char *)0x10 )
    v4 = (char **)v9[0];
  v7.m128i_i64[0] = (__int64)v4;
  v7.m128i_i64[1] = (__int64)v9[2];
  v8 = v7;
  v5 = v10;
  if ( v10[3] >= 8uLL )
    v5 = (_QWORD *)v10[0];
  v7.m128i_i64[0] = (__int64)v5;
  v7.m128i_i64[1] = v10[2];
  v6 = Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(&v7, (__int64)&v8);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x105,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
      (const char *)(unsigned int)v6);
  std::string::_Tidy_deallocate(v9);
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)v11);
}
