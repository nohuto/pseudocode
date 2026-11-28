/*
 * XREFs of ?PopulateGetFileInfoAllowedList@GetFileInfoActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x180251310
 * Callers:
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012C8A0 (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012B94 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180040BE4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18005512C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005512C.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@6@@Z @ 0x18024DE78 (-ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_ea_18024DE78.c)
 */

// Hidden C++ exception states: #wind=4
__int64 Microsoft::Diagnostics::GetFileInfoActionDef::PopulateGetFileInfoAllowedList(void)
{
  void **v0; // rax
  _QWORD *v1; // rax
  int v2; // ebx
  _DWORD *v3; // rax
  int v4; // eax
  const char *v5; // r9
  __int64 result; // rax
  int v7[4]; // [rsp+40h] [rbp-498h] BYREF
  __m128i v8; // [rsp+50h] [rbp-488h] BYREF
  int v9; // [rsp+60h] [rbp-478h] BYREF
  __int64 v10; // [rsp+68h] [rbp-470h]
  _QWORD v11[4]; // [rsp+70h] [rbp-468h] BYREF
  _BYTE v12[32]; // [rsp+90h] [rbp-448h] BYREF
  int v13[246]; // [rsp+B0h] [rbp-428h] BYREF
  _BYTE v14[56]; // [rsp+488h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+0h]

  v10 = -2LL;
  try
  {
    v0 = (void **)std::wstring::wstring((__int64)v12, (const void **)&off_18029FA40);
    std::operator+<wchar_t>((__int64)v11, v0, L"\\GetFileInfoActionAllowedList.dat");
    std::wstring::_Tidy_deallocate((__int64)v12);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v11, 1);
    v1 = v11;
    if ( v11[3] >= 8uLL )
      v1 = (_QWORD *)v11[0];
    v8.m128i_i64[0] = (__int64)v1;
    v8.m128i_i64[1] = v11[2];
    v2 = Microsoft::Diagnostics::Utils::FileSystem::ReadLinesFromFile(
           &v8,
           &Microsoft::Diagnostics::GetFileInfoActionDef::m_allowedList);
    v7[0] = v2;
    if ( v2 < 0 )
    {
      v8.m128i_i64[0] = (__int64)L"GetFileInfoAction_ResourceLoadFailed";
      v8.m128i_i64[1] = 36LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v13,
        (__int128 *)v8.m128i_i8,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v8.m128i_i64[0] = (__int64)L"HRESULT";
      v8.m128i_i64[1] = 7LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v13, (__int64)v14, &v8, (__int64)v7);
      v8 = 0LL;
      v3 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             &v9,
             (__int64)&v8);
      v4 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (Microsoft::Diagnostics::AsimovSyntheticEvent *)v13,
             *v3);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          626LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)(unsigned int)v4);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v13);
      v2 = v7[0];
    }
    std::wstring::_Tidy_deallocate((__int64)v11);
    result = (unsigned int)v2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x277,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                           v5);
  }
  return result;
}
