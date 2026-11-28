/*
 * XREFs of ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1801B5BAC
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B55EC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEA_KAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@VAuthorizationInfo@23@_N55@Z @ 0x1801B9490 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VETWTriggerInst@Diag.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x180040CB8 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180042AEC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180042C84 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801DDE2C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801E1FB0 (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(
        Microsoft::Diagnostics::ETWConsumer *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  char *v3; // rbx
  __int64 v4; // rsi
  __m128i v5; // xmm6
  __int64 v6; // rbx
  __int64 v7; // rcx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  __int128 *FullyQualifiedName; // rax
  _DWORD *v11; // rax
  __m128i v13; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v14[8]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v15; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v16; // [rsp+78h] [rbp-90h] BYREF
  __int64 v17; // [rsp+88h] [rbp-80h]
  int v18[246]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v19[56]; // [rsp+470h] [rbp+368h] BYREF
  _BYTE pData[32]; // [rsp+4A8h] [rbp+3A0h] BYREF
  _DWORD *v21; // [rsp+4C8h] [rbp+3C0h]
  int v22; // [rsp+4D0h] [rbp+3C8h]
  int v23; // [rsp+4D4h] [rbp+3CCh]
  char *v24; // [rsp+4D8h] [rbp+3D0h]
  _DWORD v25[2]; // [rsp+4E0h] [rbp+3D8h] BYREF
  _DWORD *v26; // [rsp+4E8h] [rbp+3E0h]
  int v27; // [rsp+4F0h] [rbp+3E8h]
  int v28; // [rsp+4F4h] [rbp+3ECh]
  __int64 v29; // [rsp+4F8h] [rbp+3F0h]
  _DWORD v30[2]; // [rsp+500h] [rbp+3F8h] BYREF

  v17 = -2LL;
  v3 = (char *)a2 + 320;
  if ( *((_QWORD *)a2 + 43) >= 8uLL )
    v3 = (char *)*((_QWORD *)a2 + 40);
  v4 = *((_QWORD *)a2 + 42);
  v13.m128i_i64[0] = (__int64)v3;
  v13.m128i_i64[1] = v4;
  v5 = v13;
  v16 = v13;
  if ( !v4 )
    return 1;
  if ( *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)a2, v14) != 3 )
    return 1;
  v13.m128i_i64[0] = 0LL;
  v15 = v5;
  if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(*(&xmmword_180381300 + 1), &v15, &v13) < 0 )
    return 1;
  v15 = v5;
  if ( (unsigned __int8)Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(v13.m128i_i64[0], &v15) )
    return 1;
  if ( hProvider > 2u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
    {
      v21 = v25;
      v22 = 2;
      v23 = 0;
      v24 = v3;
      v25[0] = 2 * v4;
      v25[1] = 0;
      v6 = *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v15) + 1);
      v7 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v13);
      v26 = v30;
      v27 = 2;
      v28 = 0;
      v29 = v7;
      v30[0] = 2 * v6;
      v30[1] = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E0D36, v8, v9, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  v13.m128i_i64[0] = (__int64)L"ETWConsumer_DroppingUnregisteredIKeyEvent_0";
  v13.m128i_i64[1] = 43LL;
  v15 = v13;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v18,
    (__int128 *)v15.m128i_i8,
    0x1000000LL,
    0x200000000000LL,
    0,
    0,
    0);
  v13.m128i_i64[0] = (__int64)L"IKey";
  v13.m128i_i64[1] = 4LL;
  v15 = v13;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
    (__int64)v18,
    (__int64)v19,
    &v15,
    (__int128 *)v16.m128i_i8);
  v13.m128i_i64[0] = (__int64)L"EventName";
  v13.m128i_i64[1] = 9LL;
  FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v15);
  v16 = v13;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
    (__int64)v18,
    (__int64)v19,
    &v16,
    FullyQualifiedName);
  v16 = 0LL;
  v11 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &v13,
          (__int64)&v16);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
    *v11);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
  return 0;
}
