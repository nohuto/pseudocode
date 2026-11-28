/*
 * XREFs of ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C6D38
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180069B64 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C6BF0 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180047154 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004AFB4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004B088 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Activate(
        Microsoft::Diagnostics::PdcNetworkActivation *this)
{
  __int64 v2; // rcx
  int v3; // r9d
  const WCHAR *v4; // rdx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  char *v7; // rcx
  __int64 v8; // rax
  _DWORD *v9; // rax
  const char *v10; // r9
  int cData; // [rsp+20h] [rbp-4D8h]
  __m128i v12; // [rsp+40h] [rbp-4B8h] BYREF
  int v13; // [rsp+50h] [rbp-4A8h] BYREF
  _DWORD v14[3]; // [rsp+54h] [rbp-4A4h] BYREF
  __m128i v15; // [rsp+60h] [rbp-498h] BYREF
  __int64 v16; // [rsp+70h] [rbp-488h]
  int v17[246]; // [rsp+80h] [rbp-478h] BYREF
  __m128i v18[3]; // [rsp+458h] [rbp-A0h] BYREF
  _BYTE pData[32]; // [rsp+490h] [rbp-68h] BYREF
  _BYTE v20[16]; // [rsp+4B0h] [rbp-48h] BYREF
  _DWORD *v21; // [rsp+4C0h] [rbp-38h]
  int v22; // [rsp+4C8h] [rbp-30h]
  int v23; // [rsp+4CCh] [rbp-2Ch]
  __m128i *v24; // [rsp+4D0h] [rbp-28h]
  int v25; // [rsp+4D8h] [rbp-20h]
  int v26; // [rsp+4DCh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+0h]

  v16 = -2LL;
  v2 = *(_QWORD *)this;
  if ( v2 && !*((_QWORD *)this + 1) && !*((_BYTE *)this + 104) )
  {
    v13 = -1;
    v3 = Pdcv2ActivationClientActivate(
           v2,
           (char *)this + 16,
           this,
           0LL,
           L"UTC Network Requests",
           0,
           (char *)this + 8,
           &v13);
    v14[0] = v3;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1200uLL) )
    {
      v4 = (const WCHAR *)((char *)this + 56);
      if ( *((_QWORD *)this + 10) >= 8uLL )
        v4 = *(const WCHAR **)v4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v4);
      v21 = v14;
      v22 = 4;
      v23 = 0;
      v15.m128i_i32[0] = v13;
      v24 = &v15;
      v25 = 4;
      v26 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DD928, v5, v6, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      v3 = v14[0];
    }
    if ( v3 < 0 )
    {
      v15.m128i_i64[0] = (__int64)L"PdcNetworkActivationFailure_0";
      v15.m128i_i64[1] = 29LL;
      v12 = v15;
      LOBYTE(cData) = 0;
      try
      {
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v17,
          (unsigned int)&v12,
          0x1000000,
          0,
          cData,
          0,
          0);
        v12.m128i_i64[0] = (__int64)L"Name";
        v12.m128i_i64[1] = 4LL;
        v7 = (char *)this + 56;
        if ( *((_QWORD *)this + 10) >= 8uLL )
          v7 = (char *)*((_QWORD *)this + 7);
        v8 = *((_QWORD *)this + 9);
        v15.m128i_i64[0] = (__int64)v7;
        v15.m128i_i64[1] = v8;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
          (__int64)v17,
          (__int64)v18,
          &v12,
          (__int128 *)v15.m128i_i8);
        v15.m128i_i64[0] = *((_QWORD *)this + 12);
        v12.m128i_i64[0] = (__int64)L"Renewals";
        v12.m128i_i64[1] = 8LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v17, v18, &v12, (__int64)&v15);
        v15.m128i_i32[0] = v13;
        v12.m128i_i64[0] = (__int64)L"Reason";
        v12.m128i_i64[1] = 6LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v17, (__int64)v18, &v12, (__int64)&v15);
        v12.m128i_i64[0] = (__int64)L"NtStatus";
        v12.m128i_i64[1] = 8LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v17, (__int64)v18, &v12, (__int64)v14);
        v12 = 0LL;
        v9 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
               &v15,
               (__int64)&v12);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v17,
          *v9);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v17);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x59,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
          v10);
      }
    }
    else
    {
      *((_BYTE *)this + 104) = 1;
      *((_QWORD *)this + 11) = GetTickCount64();
    }
  }
}
