/*
 * XREFs of ?PopulateGetFileAllowedList@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x180231BD0
 * Callers:
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012C138 (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D88 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B200 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??4?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007310C (--4-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-$bas.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x180074D38 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?LoadResourceAsString@Os@Utils@Diagnostics@Microsoft@@SAJKKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18022D704 (-LoadResourceAsString@Os@Utils@Diagnostics@Microsoft@@SAJKKAEAV-$basic_string@_WU-$char_traits@_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetFileActionDef::PopulateGetFileAllowedList(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int128 *v3; // rax
  __int64 *v4; // rax
  _DWORD *v5; // rax
  __int64 v6; // r8
  const char *v7; // r9
  int v8; // eax
  const char *v9; // r9
  __int64 result; // rax
  int v11[4]; // [rsp+40h] [rbp-3E8h] BYREF
  __m128i v12; // [rsp+50h] [rbp-3D8h] BYREF
  __m128i v13; // [rsp+60h] [rbp-3C8h] BYREF
  _BYTE v14[8]; // [rsp+70h] [rbp-3B8h] BYREF
  __int64 v15; // [rsp+78h] [rbp-3B0h]
  __int64 v16[3]; // [rsp+80h] [rbp-3A8h] BYREF
  __int128 v17; // [rsp+98h] [rbp-390h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-380h]
  _BYTE v19[784]; // [rsp+C0h] [rbp-368h] BYREF
  _BYTE v20[64]; // [rsp+3D0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+428h] [rbp+0h]

  v15 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v17) = 0;
  try
  {
    v2 = Microsoft::Diagnostics::Utils::Os::LoadResourceAsString(0x1004u, a2, &v17);
    v11[0] = v2;
    if ( v2 < 0 )
    {
      v12.m128i_i64[0] = (__int64)L"GetFileAction_ResourceLoadFailed";
      v12.m128i_i64[1] = 32LL;
      v13 = v12;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v19,
        (__int128 *)v13.m128i_i8,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v12.m128i_i64[0] = (__int64)L"HRESULT";
      v12.m128i_i64[1] = 7LL;
      v13 = v12;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v19, (__int64)v20, &v13, (__int64)v11);
      v13 = 0LL;
      v5 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                       (unsigned __int64)v14,
                       (unsigned __int8 **)&v13);
      v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
             *v5,
             v6,
             v7);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          484LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
          (const char *)(unsigned int)v8);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
      v2 = v11[0];
    }
    else
    {
      v12.m128i_i64[0] = (__int64)L"\r\n";
      v12.m128i_i64[1] = 2LL;
      v13 = v12;
      v3 = &v17;
      if ( si128.m128i_i64[1] >= 8uLL )
        v3 = (__int128 *)v17;
      v12.m128i_i64[0] = (__int64)v3;
      v12.m128i_i64[1] = si128.m128i_i64[0];
      v4 = (__int64 *)Microsoft::Diagnostics::Utils::String::Split((__int64)v16, &v12, &v13);
      std::vector<std::wstring>::operator=(&Microsoft::Diagnostics::GetFileActionDef::m_allowedList, v4);
      std::vector<std::wstring>::_Tidy(v16);
    }
    std::wstring::_Tidy_deallocate((__int64)&v17);
    result = (unsigned int)v2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E9,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
                           v9);
  }
  return result;
}
