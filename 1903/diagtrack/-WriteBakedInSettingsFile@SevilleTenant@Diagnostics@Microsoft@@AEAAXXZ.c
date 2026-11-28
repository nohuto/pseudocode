/*
 * XREFs of ?WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E1378
 * Callers:
 *     ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1801E0E50 (-Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012B94 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x1800425DC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x180045AF4 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18004D87C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004D87C.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18005512C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005512C.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18005A250 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::SevilleTenant::WriteBakedInSettingsFile(
        Microsoft::Diagnostics::SevilleTenant *this)
{
  void **v2; // rax
  void **v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  int v6; // eax
  _QWORD v7[3]; // [rsp+20h] [rbp-91h] BYREF
  __int128 v8; // [rsp+38h] [rbp-79h] BYREF
  __int64 v9; // [rsp+48h] [rbp-69h]
  _BYTE v10[16]; // [rsp+50h] [rbp-61h] BYREF
  _QWORD v11[4]; // [rsp+60h] [rbp-51h] BYREF
  _QWORD v12[4]; // [rsp+80h] [rbp-31h] BYREF
  WCHAR v13[16]; // [rsp+A0h] [rbp-11h] BYREF
  _BYTE v14[32]; // [rsp+C0h] [rbp+Fh] BYREF
  void *Src[4]; // [rsp+E0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v9 = -2LL;
  v7[1] = L"{\"refreshInterval\":\"42\",\"settings\":{\"SEVILLE::MS.CRITICALDATA:SAMPLERATE\":\"100\",\"SEVILLE::MS.MEASUR"
           "ES:SAMPLERATE\":\"100\",\"SEVILLE::MS.TELEMETRY:SAMPLERATE\":\"100\"}}";
  v7[2] = 162LL;
  std::wstring::wstring((__int64)v13, (const void **)&off_18029EFD0);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v13, 1);
  v8 = *(_OWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *, _BYTE *))(*(_QWORD *)this + 24LL))(
                    this,
                    v10);
  v2 = std::operator+<wchar_t>(Src, v13, L"\\telemetry.");
  v3 = (void **)Microsoft::Diagnostics::operator+((__int64)v14, (__int64)v2, (const void **)&v8);
  std::operator+<wchar_t>((__int64)v12, v3, L".json");
  std::wstring::_Tidy_deallocate((__int64)v14);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v8 = *(_OWORD *)&v7[1];
  Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v11, (__int64)&v8);
  v4 = v11;
  if ( v11[3] >= 0x10uLL )
    v4 = (_QWORD *)v11[0];
  v7[1] = v4;
  v7[2] = v11[2];
  v8 = *(_OWORD *)&v7[1];
  v5 = v12;
  if ( v12[3] >= 8uLL )
    v5 = (_QWORD *)v12[0];
  v7[1] = v5;
  v7[2] = v12[2];
  v6 = Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile((const void **)&v7[1], (__int64)&v8);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      261LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
      (const char *)(unsigned int)v6);
  std::string::_Tidy_deallocate((__int64)v11);
  std::wstring::_Tidy_deallocate((__int64)v12);
  std::wstring::_Tidy_deallocate((__int64)v13);
}
