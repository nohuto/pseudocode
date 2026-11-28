/*
 * XREFs of ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@1@Z @ 0x180244470
 * Callers:
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x180243DA4 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180040BE4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x180040CB8 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005048C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA?AVUploadEndpointType@23@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800638B0 (-StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA-AVUploadEndpo.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180069328 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180243604 (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@_ea_180243604.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802436CC (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@_ea_1802436CC.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180243794 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_180243794.c)
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x18024410C (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::UserIdentityCache::PopulateCache(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6)
{
  __int64 v7; // rbx
  int v10; // r14d
  __int64 v11; // r8
  const char *v12; // r9
  int Identity; // r15d
  bool v14; // si
  __int64 v15; // rsi
  __int64 v16; // rsi
  __int64 v17; // rax
  _DWORD *v18; // rax
  int v19; // eax
  char v20; // al
  int v21; // ecx
  const void *v22; // rax
  const WCHAR *v23; // rdx
  const void *v24; // rax
  const WCHAR *v25; // rdx
  __int64 v26; // r11
  unsigned __int8 *v27; // r10
  LPCGUID v28; // r8
  LPCGUID v29; // r9
  bool v31; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 v32; // [rsp+49h] [rbp-BFh]
  unsigned __int16 v33; // [rsp+4Ah] [rbp-BEh] BYREF
  __m128i v34; // [rsp+58h] [rbp-B0h] BYREF
  int v35; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD SystemTimeAsFileTime[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v37; // [rsp+88h] [rbp-80h]
  const void **v38; // [rsp+90h] [rbp-78h]
  __int64 v39; // [rsp+98h] [rbp-70h]
  __int64 v40; // [rsp+A0h] [rbp-68h]
  _QWORD *v41; // [rsp+A8h] [rbp-60h]
  LPCWSTR pwsz[4]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v43[32]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v44[40]; // [rsp+F0h] [rbp-18h] BYREF
  int pData[8]; // [rsp+118h] [rbp+10h] BYREF
  _DWORD *v46; // [rsp+138h] [rbp+30h]
  __int64 v47; // [rsp+140h] [rbp+38h]
  const void *v48; // [rsp+148h] [rbp+40h]
  _DWORD v49[2]; // [rsp+150h] [rbp+48h] BYREF
  _QWORD *v50; // [rsp+158h] [rbp+50h]
  __int64 v51; // [rsp+160h] [rbp+58h]
  _BYTE v52[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v53; // [rsp+178h] [rbp+70h]
  __int64 v54; // [rsp+180h] [rbp+78h]
  _DWORD *v55; // [rsp+188h] [rbp+80h]
  __int64 v56; // [rsp+190h] [rbp+88h]
  const void *v57; // [rsp+198h] [rbp+90h]
  _DWORD v58[2]; // [rsp+1A0h] [rbp+98h] BYREF
  _BYTE v59[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v60; // [rsp+1B8h] [rbp+B0h]
  __int64 v61; // [rsp+1C0h] [rbp+B8h]
  __int64 v62; // [rsp+1C8h] [rbp+C0h]
  __int64 v63; // [rsp+1D0h] [rbp+C8h]
  unsigned __int8 *v64; // [rsp+1D8h] [rbp+D0h]
  __int64 v65; // [rsp+1E0h] [rbp+D8h]
  _QWORD *v66; // [rsp+1E8h] [rbp+E0h]
  __int64 v67; // [rsp+1F0h] [rbp+E8h]
  __m128i v68[3]; // [rsp+4F0h] [rbp+3E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+570h] [rbp+468h]

  v40 = -2LL;
  v7 = a3;
  SystemTimeAsFileTime[1] = a1;
  v41 = a2;
  v38 = (const void **)a6;
  v37 = 0;
  v39 = *(_QWORD *)(a6 + 8);
  std::wstring::wstring((__int64)pwsz, (const void **)a6);
  *a2 = 0LL;
  a2[1] = 0LL;
  v10 = 1;
  v37 = 1;
  v31 = 0;
  v34 = *(__m128i *)a4;
  Identity = Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity(
               a1,
               v7,
               (__int128 *)v34.m128i_i8,
               a5,
               (__int64)pwsz,
               a2,
               (__int64)&v31);
  v35 = Identity;
  v14 = v39 == 0;
  if ( Identity >= 0 )
    v14 = v31;
  LOBYTE(v33) = 1;
  HIBYTE(v33) = a5;
  v32 = *Microsoft::Diagnostics::AsimovUploadQueue::StorageBufferTypeToUploadEndpointType(&v33, v33, v11, v12);
  std::wstring::wstring((__int64)v43, (const void **)a4);
  if ( v14 )
  {
    std::map<std::wstring,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>::_Try_emplace<std::wstring const &,>(
      (__int64 *)(SystemTimeAsFileTime[1] + 80LL),
      (__int64)&v34,
      (__int64)v43);
    v15 = v34.m128i_i64[0] + 32 + 80 * (v7 + 4LL * v32);
  }
  else
  {
    std::map<std::wstring,std::map<std::wstring,std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,3>>>::_Try_emplace<std::wstring const &,>(
      (__int64 **)(SystemTimeAsFileTime[1] + 96LL),
      (__int64)&v34,
      (__int64)v43);
    v16 = v34.m128i_i64[0];
    v17 = std::wstring::wstring((__int64)v44, v38);
    v10 = 3;
    v37 = 3;
    std::map<std::wstring,std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,3>>::_Try_emplace<std::wstring,>(
      (__int64 *)(v16 + 64),
      (__int64)&v34,
      v17);
    v15 = v34.m128i_i64[0] + 32 + 80LL * v32;
  }
  if ( (v10 & 2) != 0 )
  {
    v37 = v10 & 0xFFFFFFFD;
    std::wstring::_Tidy_deallocate((__int64)v44);
  }
  if ( Identity < 0 && *(_QWORD *)(v15 + 64) && Identity != *(_DWORD *)(v15 + 56) )
  {
    SystemTimeAsFileTime[1] = L"MSAUserIdentityProvider_QueryMsaUserTicketFailed_0";
    SystemTimeAsFileTime[2] = 50LL;
    v34 = *(__m128i *)&SystemTimeAsFileTime[1];
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)pData,
      (__int128 *)v34.m128i_i8,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    SystemTimeAsFileTime[1] = L"ErrorCode";
    SystemTimeAsFileTime[2] = 9LL;
    v34 = *(__m128i *)&SystemTimeAsFileTime[1];
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)pData, (__int64)v68, &v34, (__int64)&v35);
    LODWORD(SystemTimeAsFileTime[1]) = v7;
    v34.m128i_i64[0] = (__int64)L"Type";
    v34.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (int)pData,
      v68,
      &v34,
      (__int64)&SystemTimeAsFileTime[1]);
    v34.m128i_i64[0] = (__int64)L"SID";
    v34.m128i_i64[1] = 3LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)pData,
      (__int64)v68,
      &v34,
      (__int128 *)a4);
    v34 = 0LL;
    v18 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &SystemTimeAsFileTime[1],
            (__int64)&v34);
    v19 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)pData,
            *v18);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        251LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
        (const char *)(unsigned int)v19);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)pData);
    Identity = v35;
  }
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)(v15 + 32), a2);
  std::wstring::operator=((char *)(v15 + 80), (unsigned __int64 *)pwsz);
  LOBYTE(SystemTimeAsFileTime[1]) = 1;
  HIDWORD(SystemTimeAsFileTime[1]) = v7;
  *(_QWORD *)(v15 + 48) = SystemTimeAsFileTime[1];
  *(_DWORD *)(v15 + 56) = Identity;
  GetSystemTimeAsFileTime((LPFILETIME)&SystemTimeAsFileTime[1]);
  *(_QWORD *)(v15 + 64) = SystemTimeAsFileTime[1];
  if ( Identity < 0 )
  {
    v20 = 5;
    if ( (unsigned __int8)(*(_BYTE *)(v15 + 72) + 1) < 5u )
      v20 = *(_BYTE *)(v15 + 72) + 1;
  }
  else
  {
    v20 = 0;
  }
  *(_BYTE *)(v15 + 72) = v20;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
  {
    v21 = *(_DWORD *)(a4 + 8);
    v22 = *(const void **)a4;
    v46 = v49;
    v47 = 2LL;
    v48 = v22;
    v49[0] = 2 * v21;
    v49[1] = 0;
    LODWORD(SystemTimeAsFileTime[1]) = a5;
    v50 = &SystemTimeAsFileTime[1];
    v51 = 4LL;
    v23 = *(const WCHAR **)(v15 + 32);
    if ( v23 )
    {
      if ( *((_QWORD *)v23 + 3) >= 8uLL )
        v23 = *(const WCHAR **)v23;
    }
    else
    {
      v23 = &::pwsz;
    }
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, v23);
    v35 = *(_DWORD *)(v15 + 52);
    v53 = &v35;
    v54 = 4LL;
    v24 = *v38;
    v55 = v58;
    v56 = 2LL;
    v57 = v24;
    v58[0] = 2 * v39;
    v58[1] = 0;
    v25 = (const WCHAR *)pwsz;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v25 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, v25);
    v60 = v15 + 56;
    v61 = 4LL;
    v62 = v26;
    v63 = 8LL;
    v64 = v27;
    v65 = 1LL;
    v66 = &Microsoft::Diagnostics::UserIdentityCache::k_backOffFiletimeValues[*v27];
    v67 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E4A8E, v28, v29, 0xEu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy_deallocate((__int64)v43);
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  return a2;
}
