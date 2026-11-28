/*
 * XREFs of ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x180144E98
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18013DF68 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x180144E60 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x1801B3E10 (-PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@54@Z @ 0x180006F34 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U3@U2@@-$_tlgWriteT.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800B3420 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800B4088 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18012C6C4 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@$$BY0L@_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0L@$$CB_W@Z @ 0x18014BA3C (--$AddField@$$BY0L@_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(__int64 a1, int a2)
{
  char v4; // di
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rax
  unsigned int *v12; // rax
  const char *v13; // r9
  char v14[16]; // [rsp+50h] [rbp-4B8h] BYREF
  __m128i v15; // [rsp+60h] [rbp-4A8h] BYREF
  __m128i v16; // [rsp+70h] [rbp-498h] BYREF
  int v17; // [rsp+80h] [rbp-488h] BYREF
  _DWORD v18[3]; // [rsp+84h] [rbp-484h] BYREF
  __m128i v19; // [rsp+90h] [rbp-478h] BYREF
  __m128i v20; // [rsp+A0h] [rbp-468h] BYREF
  __m128i v21; // [rsp+B0h] [rbp-458h] BYREF
  __m128i v22; // [rsp+C0h] [rbp-448h] BYREF
  __int64 v23; // [rsp+D0h] [rbp-438h] BYREF
  int v24[246]; // [rsp+E0h] [rbp-428h] BYREF
  __int128 v25[3]; // [rsp+4B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+0h]

  v4 = 0;
  v17 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v15,
    (struct _Mtx_internal_imp_t *)(a1 + 112));
  if ( *(_QWORD *)a1 && *(_QWORD *)(a1 + 8) && *(_BYTE *)(a1 + 104) )
  {
    v5 = Pdcv2ActivationClientDeactivate();
    v17 = v5;
    v21.m128i_i64[0] = *(_QWORD *)(a1 + 88);
    v22.m128i_i64[0] = GetTickCount64() - *(_QWORD *)(a1 + 88);
    v19.m128i_i64[0] = *(_QWORD *)(a1 + 96);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4608LL) )
    {
      v18[0] = a2;
      v23 = v8;
      v20.m128i_i64[0] = v7;
      *(_DWORD *)v14 = v5;
      v9 = (_QWORD *)(a1 + 56);
      if ( *(_QWORD *)(a1 + 80) >= 8uLL )
        v9 = (_QWORD *)*v9;
      v16.m128i_i64[0] = (__int64)v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v6,
        byte_180327455,
        v7,
        v8,
        (const wchar_t **)&v16,
        (__int64)v14,
        (__int64)&v20,
        (__int64)&v23,
        (__int64)v18);
    }
    *(_BYTE *)(a1 + 104) = 0;
    *(_QWORD *)(a1 + 8) = 0LL;
    v4 = 1;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v15);
  if ( v4 && (unsigned __int16)(dword_180385B26 - 3) > 1u )
  {
    v16.m128i_i64[0] = (__int64)L"PdcNetworkActivation_4";
    v16.m128i_i64[1] = 22LL;
    v15 = v16;
    try
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v24,
        (__int64)&v15,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v16.m128i_i64[0] = (__int64)L"State";
      v16.m128i_i64[1] = 5LL;
      v15 = v16;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t [11]>((int)v24, (int)v25);
      v10 = (_QWORD *)(a1 + 56);
      v11 = v10[2];
      if ( v10[3] >= 8uLL )
        v10 = (_QWORD *)*v10;
      v20.m128i_i64[0] = (__int64)v10;
      v20.m128i_i64[1] = v11;
      v16.m128i_i64[0] = (__int64)L"Name";
      v16.m128i_i64[1] = 4LL;
      v15 = v16;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v24, v25, &v15, &v20);
      v16.m128i_i64[0] = (__int64)L"Start";
      v16.m128i_i64[1] = 5LL;
      v15 = v16;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v24, v25, &v15, v21.m128i_i8);
      v21.m128i_i64[0] = (__int64)L"Duration";
      v21.m128i_i64[1] = 8LL;
      v15 = v21;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v24, v25, &v15, v22.m128i_i8);
      v22.m128i_i64[0] = (__int64)L"Renewals";
      v22.m128i_i64[1] = 8LL;
      v15 = v22;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v24, v25, &v15, v19.m128i_i8);
      *(_DWORD *)v14 = a2;
      v19.m128i_i64[0] = (__int64)L"Reason";
      v19.m128i_i64[1] = 6LL;
      v15 = v19;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v24, v25, &v15, v14);
      v19.m128i_i64[0] = (__int64)L"NtStatus";
      v19.m128i_i64[1] = 8LL;
      v15 = v19;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v24, v25, &v15, (char *)&v17);
      v15 = 0LL;
      v12 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              v14,
              (__int64)&v15);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v24,
        *v12);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((char **)v24);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x9F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
        v13);
    }
  }
}
