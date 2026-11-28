/*
 * XREFs of ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1801A7920
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A6F4C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801A85C4 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18005141C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180052CC4 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180052E6C (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801D4C00 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D7C88 (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(
        Microsoft::Diagnostics::ETWConsumer *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2,
        __int64 a3,
        const char *a4)
{
  char *v5; // rbx
  __int64 v6; // rsi
  __m128i v7; // xmm6
  int v8; // ebx
  __int64 v9; // rcx
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  __int128 *FullyQualifiedName; // rax
  _DWORD *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  __m128i v17; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v18[8]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v19; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v20; // [rsp+78h] [rbp-90h] BYREF
  __int64 v21; // [rsp+88h] [rbp-80h]
  _BYTE v22[784]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v23[64]; // [rsp+3A8h] [rbp+2A0h] BYREF
  _BYTE pData[32]; // [rsp+3E8h] [rbp+2E0h] BYREF
  _DWORD *v25; // [rsp+408h] [rbp+300h]
  int v26; // [rsp+410h] [rbp+308h]
  int v27; // [rsp+414h] [rbp+30Ch]
  char *v28; // [rsp+418h] [rbp+310h]
  _DWORD v29[2]; // [rsp+420h] [rbp+318h] BYREF
  _DWORD *v30; // [rsp+428h] [rbp+320h]
  int v31; // [rsp+430h] [rbp+328h]
  int v32; // [rsp+434h] [rbp+32Ch]
  __int64 v33; // [rsp+438h] [rbp+330h]
  _DWORD v34[2]; // [rsp+440h] [rbp+338h] BYREF

  v21 = -2LL;
  v5 = (char *)a2 + 128;
  if ( *((_QWORD *)a2 + 19) >= 8uLL )
    v5 = (char *)*((_QWORD *)a2 + 16);
  v6 = *((_QWORD *)a2 + 18);
  v17.m128i_i64[0] = (__int64)v5;
  v17.m128i_i64[1] = v6;
  v7 = v17;
  v20 = v17;
  if ( !v6 )
    return 1;
  if ( *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)a2, v18, a3, a4) != 3 )
    return 1;
  v17.m128i_i64[0] = 0LL;
  v19 = v7;
  if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(*(&xmmword_180345010 + 1), &v19, &v17) < 0 )
    return 1;
  v19 = v7;
  if ( (unsigned __int8)Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(v17.m128i_i64[0], &v19) )
    return 1;
  if ( hProvider > 2u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
    {
      v25 = v29;
      v26 = 2;
      v27 = 0;
      v28 = v5;
      v29[0] = 2 * v6;
      v29[1] = 0;
      v8 = *((_DWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v19) + 2);
      v9 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v17);
      v30 = v34;
      v31 = 2;
      v32 = 0;
      v33 = v9;
      v34[0] = 2 * v8;
      v34[1] = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B8442, v10, v11, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  v17.m128i_i64[0] = (__int64)L"ETWConsumer_DroppingUnregisteredIKeyEvent_0";
  v17.m128i_i64[1] = 43LL;
  v19 = v17;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v22,
    (__int128 *)v19.m128i_i8,
    0x1000000LL,
    0x200000000000LL,
    0,
    0,
    0);
  v17.m128i_i64[0] = (__int64)L"IKey";
  v17.m128i_i64[1] = 4LL;
  v19 = v17;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
    (__int64)v22,
    (__int64)v23,
    &v19,
    (__int128 *)v20.m128i_i8);
  v17.m128i_i64[0] = (__int64)L"EventName";
  v17.m128i_i64[1] = 9LL;
  FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v19);
  v20 = v17;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
    (__int64)v22,
    (__int64)v23,
    &v20,
    FullyQualifiedName);
  v20 = 0LL;
  v13 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                    (unsigned __int64)&v17,
                    (unsigned __int8 **)&v20);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v22,
    *v13,
    v14,
    v15);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v22);
  return 0;
}
