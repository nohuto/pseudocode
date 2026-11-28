/*
 * XREFs of ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E3B68
 * Callers:
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E3AA0 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18013DF68 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1800029E8 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800B3420 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800B4088 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18012C6C4 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Activate(
        Microsoft::Diagnostics::PdcNetworkActivation *this)
{
  __int64 v2; // rcx
  int v3; // edi
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rcx
  unsigned int *v9; // rax
  const char *v10; // r9
  __m128i v11; // [rsp+40h] [rbp-468h] BYREF
  int v12; // [rsp+50h] [rbp-458h] BYREF
  int v13; // [rsp+54h] [rbp-454h] BYREF
  int v14; // [rsp+58h] [rbp-450h] BYREF
  __m128i v15; // [rsp+60h] [rbp-448h] BYREF
  int v16[4]; // [rsp+70h] [rbp-438h] BYREF
  _BYTE v17[984]; // [rsp+80h] [rbp-428h] BYREF
  __int128 v18[3]; // [rsp+458h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+0h]

  v2 = *(_QWORD *)this;
  if ( v2 && !*((_QWORD *)this + 1) && !*((_BYTE *)this + 104) )
  {
    v12 = -1;
    v3 = Pdcv2ActivationClientActivate(
           v2,
           (char *)this + 16,
           this,
           0LL,
           L"UTC Network Requests",
           0,
           (char *)this + 8,
           &v12);
    v14 = v3;
    if ( *(_DWORD *)&CallbackContext > 4u
      && (qword_18037D248 & 0x1200) != 0
      && (qword_18037D250 & 0x1200) == qword_18037D250 )
    {
      v16[0] = v12;
      v13 = v3;
      v6 = (_QWORD *)((char *)this + 56);
      if ( *((_QWORD *)this + 10) >= 8uLL )
        v6 = (_QWORD *)*v6;
      v15.m128i_i64[0] = (__int64)v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        qword_18037D250 & 0x1200,
        (int)&unk_1803274B0,
        v4,
        v5,
        (const wchar_t **)&v15,
        (__int64)&v13,
        (__int64)v16);
    }
    if ( v3 < 0 )
    {
      v15.m128i_i64[0] = (__int64)L"PdcNetworkActivationFailure_0";
      v15.m128i_i64[1] = 29LL;
      v11 = v15;
      try
      {
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v17,
          (__int64)&v11,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v7 = (_QWORD *)((char *)this + 56);
        v8 = *((_QWORD *)this + 9);
        if ( *((_QWORD *)this + 10) >= 8uLL )
          v7 = (_QWORD *)*v7;
        v11.m128i_i64[0] = (__int64)v7;
        v11.m128i_i64[1] = v8;
        v15.m128i_i64[0] = (__int64)L"Name";
        v15.m128i_i64[1] = 4LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((unsigned int)v17);
        v15.m128i_i64[0] = *((_QWORD *)this + 12);
        v11.m128i_i64[0] = (__int64)L"Renewals";
        v11.m128i_i64[1] = 8LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v17, v18, &v11, v15.m128i_i8);
        v13 = v12;
        v11.m128i_i64[0] = (__int64)L"Reason";
        v11.m128i_i64[1] = 6LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v17, v18, &v11, (char *)&v13);
        v11.m128i_i64[0] = (__int64)L"NtStatus";
        v11.m128i_i64[1] = 8LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v17, v18, &v11, (char *)&v14);
        v11 = 0LL;
        v9 = (unsigned int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                               &v14,
                               &v11);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v17,
          *v9);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v17);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x59,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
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
