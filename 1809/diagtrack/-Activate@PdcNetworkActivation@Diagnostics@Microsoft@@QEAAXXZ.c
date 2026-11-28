/*
 * XREFs of ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D3180
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180078FEC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D3038 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B200 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18005141C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     Pdcv2ActivationClientActivate @ 0x1801EA7CC (Pdcv2ActivationClientActivate.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Activate(
        Microsoft::Diagnostics::PdcNetworkActivation *this,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 v5; // rcx
  int v6; // r9d
  const WCHAR *v7; // rdx
  int v8; // edi
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  char *v11; // rcx
  __int64 v12; // rax
  _DWORD *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  const char *v16; // r9
  __m128i v17; // [rsp+40h] [rbp-3F8h] BYREF
  int v18; // [rsp+50h] [rbp-3E8h]
  _DWORD v19[3]; // [rsp+54h] [rbp-3E4h] BYREF
  __m128i v20; // [rsp+60h] [rbp-3D8h] BYREF
  __int64 v21; // [rsp+70h] [rbp-3C8h]
  _BYTE v22[784]; // [rsp+80h] [rbp-3B8h] BYREF
  __m128i v23[4]; // [rsp+390h] [rbp-A8h] BYREF
  _BYTE pData[32]; // [rsp+3D0h] [rbp-68h] BYREF
  _BYTE v25[16]; // [rsp+3F0h] [rbp-48h] BYREF
  _DWORD *v26; // [rsp+400h] [rbp-38h]
  int v27; // [rsp+408h] [rbp-30h]
  int v28; // [rsp+40Ch] [rbp-2Ch]
  __m128i *v29; // [rsp+410h] [rbp-28h]
  int v30; // [rsp+418h] [rbp-20h]
  int v31; // [rsp+41Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+438h] [rbp+0h]

  v21 = -2LL;
  v5 = *(_QWORD *)this;
  if ( v5 && !*((_QWORD *)this + 1) && !*((_BYTE *)this + 104) )
  {
    v18 = -1;
    v6 = Pdcv2ActivationClientActivate(v5, (int)this + 16, (_DWORD)this, a4);
    v19[0] = v6;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1200uLL) )
    {
      v7 = (const WCHAR *)((char *)this + 56);
      if ( *((_QWORD *)this + 10) >= 8uLL )
        v7 = *(const WCHAR **)v7;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v7);
      v26 = v19;
      v27 = 4;
      v28 = 0;
      v8 = v18;
      v20.m128i_i32[0] = v18;
      v29 = &v20;
      v30 = 4;
      v31 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AF6D1, v9, v10, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      v6 = v19[0];
    }
    else
    {
      v8 = v18;
    }
    if ( v6 < 0 )
    {
      v20.m128i_i64[0] = (__int64)L"PdcNetworkActivationFailure_0";
      v20.m128i_i64[1] = 29LL;
      v17 = v20;
      try
      {
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v22,
          (__int128 *)v17.m128i_i8,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v17.m128i_i64[0] = (__int64)L"Name";
        v17.m128i_i64[1] = 4LL;
        v11 = (char *)this + 56;
        if ( *((_QWORD *)this + 10) >= 8uLL )
          v11 = (char *)*((_QWORD *)this + 7);
        v12 = *((_QWORD *)this + 9);
        v20.m128i_i64[0] = (__int64)v11;
        v20.m128i_i64[1] = v12;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
          (__int64)v22,
          (__int64)v23,
          &v17,
          (__int128 *)v20.m128i_i8);
        v20.m128i_i64[0] = *((_QWORD *)this + 12);
        v17.m128i_i64[0] = (__int64)L"Renewals";
        v17.m128i_i64[1] = 8LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v22, v23, &v17, (__int64)&v20);
        v20.m128i_i32[0] = v8;
        v17.m128i_i64[0] = (__int64)L"Reason";
        v17.m128i_i64[1] = 6LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v22, (__int64)v23, &v17, (__int64)&v20);
        v17.m128i_i64[0] = (__int64)L"NtStatus";
        v17.m128i_i64[1] = 8LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v22, (__int64)v23, &v17, (__int64)v19);
        v17 = 0LL;
        v13 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                          (unsigned __int64)&v20,
                          (unsigned __int8 **)&v17);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v22,
          *v13,
          v14,
          v15);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v22);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x59,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
          v16);
      }
    }
    else
    {
      *((_BYTE *)this + 104) = 1;
      *((_QWORD *)this + 11) = GetTickCount64();
    }
  }
}
