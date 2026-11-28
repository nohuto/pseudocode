/*
 * XREFs of ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x18006E8D4
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18006ED08 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014CA30 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x1801B46D0 (-PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@54@Z @ 0x180007428 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U3@U2@@-$_tlgWriteT.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800D6F04 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800D7B6C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x180133AD0 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@$$BY0L@_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0L@$$CB_W@Z @ 0x18015388C (--$AddField@$$BY0L@_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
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
  const char *v12; // r9
  int v13; // [rsp+20h] [rbp-4E8h]
  int v14; // [rsp+28h] [rbp-4E0h]
  _DWORD v15[4]; // [rsp+50h] [rbp-4B8h] BYREF
  __int128 v16; // [rsp+60h] [rbp-4A8h] BYREF
  __int128 v17; // [rsp+70h] [rbp-498h] BYREF
  int v18; // [rsp+80h] [rbp-488h] BYREF
  _DWORD v19[3]; // [rsp+84h] [rbp-484h] BYREF
  __int128 v20; // [rsp+90h] [rbp-478h]
  _QWORD v21[2]; // [rsp+A0h] [rbp-468h] BYREF
  __int128 v22; // [rsp+B0h] [rbp-458h]
  __int128 v23; // [rsp+C0h] [rbp-448h]
  __int64 v24; // [rsp+D0h] [rbp-438h] BYREF
  int v25[246]; // [rsp+E0h] [rbp-428h] BYREF
  int v26[14]; // [rsp+4B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+0h]

  v4 = 0;
  v18 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(&v16, a1 + 112);
  if ( *(_QWORD *)a1 && *(_QWORD *)(a1 + 8) && *(_BYTE *)(a1 + 104) )
  {
    v5 = Pdcv2ActivationClientDeactivate();
    v18 = v5;
    *(_QWORD *)&v22 = *(_QWORD *)(a1 + 88);
    *(_QWORD *)&v23 = GetTickCount64() - *(_QWORD *)(a1 + 88);
    *(_QWORD *)&v20 = *(_QWORD *)(a1 + 96);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4608LL) )
    {
      v19[0] = a2;
      v24 = v8;
      v21[0] = v7;
      v15[0] = v5;
      v9 = (_QWORD *)(a1 + 56);
      if ( *(_QWORD *)(a1 + 80) >= 8uLL )
        v9 = (_QWORD *)*v9;
      *(_QWORD *)&v17 = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v6,
        byte_180324A8E,
        v7,
        v8,
        (const wchar_t **)&v17,
        (__int64)v15,
        (__int64)v21,
        (__int64)&v24,
        (__int64)v19);
    }
    *(_BYTE *)(a1 + 104) = 0;
    *(_QWORD *)(a1 + 8) = 0LL;
    v4 = 1;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v16);
  if ( v4 && (unsigned __int16)(dword_180382AD6 - 3) > 1u )
  {
    *(_QWORD *)&v17 = L"PdcNetworkActivation_4";
    *((_QWORD *)&v17 + 1) = 22LL;
    v16 = v17;
    LOBYTE(v14) = 0;
    LOBYTE(v13) = 0;
    try
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v25,
        (unsigned int)&v16,
        0x1000000,
        0,
        v13,
        v14,
        0);
      *(_QWORD *)&v17 = L"State";
      *((_QWORD *)&v17 + 1) = 5LL;
      v16 = v17;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t [11]>((int)v25, (int)v26);
      v10 = (_QWORD *)(a1 + 56);
      v11 = v10[2];
      if ( v10[3] >= 8uLL )
        v10 = (_QWORD *)*v10;
      v21[0] = v10;
      v21[1] = v11;
      *(_QWORD *)&v17 = L"Name";
      *((_QWORD *)&v17 + 1) = 4LL;
      v16 = v17;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((unsigned int)v25);
      *(_QWORD *)&v17 = L"Start";
      *((_QWORD *)&v17 + 1) = 5LL;
      v16 = v17;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v25, (unsigned int)v26);
      *(_QWORD *)&v22 = L"Duration";
      *((_QWORD *)&v22 + 1) = 8LL;
      v16 = v22;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v25, (unsigned int)v26);
      *(_QWORD *)&v23 = L"Renewals";
      *((_QWORD *)&v23 + 1) = 8LL;
      v16 = v23;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v25, (unsigned int)v26);
      v15[0] = a2;
      *(_QWORD *)&v20 = L"Reason";
      *((_QWORD *)&v20 + 1) = 6LL;
      v16 = v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v25, v26, &v16, v15);
      *(_QWORD *)&v20 = L"NtStatus";
      *((_QWORD *)&v20 + 1) = 8LL;
      v16 = v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v25, v26, &v16, &v18);
      v16 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(v15, &v16);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v25);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v25);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x9F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
        v12);
    }
  }
}
