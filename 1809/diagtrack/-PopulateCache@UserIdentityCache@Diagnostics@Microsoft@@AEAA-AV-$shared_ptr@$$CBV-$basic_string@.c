/*
 * XREFs of ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@1@Z @ 0x1802285B0
 * Callers:
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x180227E94 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B200 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18005141C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA?AVUploadEndpointType@23@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18007C0D4 (-StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA-AVUploadEndpo.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800815B8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802276EC (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@_ea_1802276EC.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802277B8 (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@_ea_1802277B8.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180227884 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_180227884.c)
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x180228274 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Microsoft::Diagnostics::UserIdentityCache::PopulateCache(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        __m128i *a4,
        unsigned __int8 a5,
        __m128i *a6)
{
  __int64 v7; // rbx
  __int64 v10; // rsi
  __m128i v11; // xmm1
  int v12; // r15d
  __int64 v13; // r8
  const char *v14; // r9
  int v15; // r12d
  bool v16; // r14
  __int64 v17; // rsi
  __m128i v18; // xmm1
  __int64 v19; // rsi
  __m128i v20; // xmm1
  _DWORD *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  int v24; // eax
  _QWORD *v25; // r14
  char v26; // al
  __int32 v27; // ecx
  __int64 v28; // rax
  const WCHAR *v29; // rdx
  int v30; // ecx
  __int64 v31; // rax
  const WCHAR *v32; // rdx
  __int64 v33; // r11
  unsigned __int8 *v34; // r10
  LPCGUID v35; // r8
  LPCGUID v36; // r9
  bool v38[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v39; // [rsp+4Ah] [rbp-BEh] BYREF
  __m128i v40; // [rsp+58h] [rbp-B0h] BYREF
  int v41; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD SystemTimeAsFileTime[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v43; // [rsp+88h] [rbp-80h]
  __int64 v44; // [rsp+90h] [rbp-78h]
  _QWORD *v45; // [rsp+98h] [rbp-70h]
  __int64 v46; // [rsp+A0h] [rbp-68h]
  _QWORD *v47; // [rsp+A8h] [rbp-60h]
  LPCWSTR pwsz[2]; // [rsp+B0h] [rbp-58h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-48h]
  __int64 v50[2]; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v51; // [rsp+E0h] [rbp-28h]
  __int64 v52[2]; // [rsp+F0h] [rbp-18h] BYREF
  __m128i v53; // [rsp+100h] [rbp-8h]
  _BYTE v54[784]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v55[4]; // [rsp+428h] [rbp+320h] BYREF
  char pData[32]; // [rsp+468h] [rbp+360h] BYREF
  _DWORD *v57; // [rsp+488h] [rbp+380h]
  __int64 v58; // [rsp+490h] [rbp+388h]
  __int64 v59; // [rsp+498h] [rbp+390h]
  _DWORD v60[2]; // [rsp+4A0h] [rbp+398h] BYREF
  _QWORD *v61; // [rsp+4A8h] [rbp+3A0h]
  __int64 v62; // [rsp+4B0h] [rbp+3A8h]
  char v63[16]; // [rsp+4B8h] [rbp+3B0h] BYREF
  int *v64; // [rsp+4C8h] [rbp+3C0h]
  __int64 v65; // [rsp+4D0h] [rbp+3C8h]
  _DWORD *v66; // [rsp+4D8h] [rbp+3D0h]
  __int64 v67; // [rsp+4E0h] [rbp+3D8h]
  __int64 v68; // [rsp+4E8h] [rbp+3E0h]
  _DWORD v69[2]; // [rsp+4F0h] [rbp+3E8h] BYREF
  char v70[16]; // [rsp+4F8h] [rbp+3F0h] BYREF
  __int64 v71; // [rsp+508h] [rbp+400h]
  __int64 v72; // [rsp+510h] [rbp+408h]
  __int64 v73; // [rsp+518h] [rbp+410h]
  __int64 v74; // [rsp+520h] [rbp+418h]
  unsigned __int8 *v75; // [rsp+528h] [rbp+420h]
  __int64 v76; // [rsp+530h] [rbp+428h]
  _QWORD *v77; // [rsp+538h] [rbp+430h]
  __int64 v78; // [rsp+540h] [rbp+438h]
  wil::details::in1diag3 *retaddr; // [rsp+590h] [rbp+488h]

  v46 = -2LL;
  v7 = a3;
  v45 = a2;
  SystemTimeAsFileTime[1] = a1;
  v47 = a2;
  v44 = (__int64)a6;
  v43 = 0;
  v10 = a6->m128i_i64[1];
  v11 = *a6;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(pwsz[0]) = 0;
  std::wstring::assign((char *)pwsz, (const void *)v11.m128i_i64[0], _mm_srli_si128(v11, 8).m128i_u64[0]);
  *a2 = 0LL;
  a2[1] = 0LL;
  v12 = 1;
  v43 = 1;
  v38[0] = 0;
  v40 = *a4;
  v15 = Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity(
          a1,
          v7,
          &v40,
          a5,
          (__int64)pwsz,
          a2,
          (__int64)v38);
  v41 = v15;
  v16 = v10 == 0;
  if ( v15 >= 0 )
    v16 = v38[0];
  LOBYTE(v39) = 1;
  HIBYTE(v39) = a5;
  v17 = (unsigned __int8)*Microsoft::Diagnostics::AsimovUploadQueue::StorageBufferTypeToUploadEndpointType(
                            &v39,
                            v39,
                            v13,
                            v14);
  v18 = *a4;
  v51 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v50[0]) = 0;
  std::wstring::assign((char *)v50, (const void *)v18.m128i_i64[0], _mm_srli_si128(v18, 8).m128i_u64[0]);
  if ( v16 )
  {
    std::map<std::wstring,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>::_Try_emplace<std::wstring const &,>(
      (__int64 *)(SystemTimeAsFileTime[1] + 80LL),
      (__int64)&v40,
      v50);
    v19 = v40.m128i_i64[0] + 32 + 80 * (v7 + 4 * v17);
  }
  else
  {
    v20 = *(__m128i *)v44;
    v53 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v52[0]) = 0;
    std::wstring::assign((char *)v52, (const void *)v20.m128i_i64[0], _mm_srli_si128(v20, 8).m128i_u64[0]);
    v12 = 3;
    v43 = 3;
    std::map<std::wstring,std::map<std::wstring,std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,3>>>::_Try_emplace<std::wstring const &,>(
      (__int64 *)(SystemTimeAsFileTime[1] + 96LL),
      (__int64)&v40,
      v50);
    std::map<std::wstring,std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,3>>::_Try_emplace<std::wstring,>(
      (__int64 *)(v40.m128i_i64[0] + 64),
      (__int64)&v40,
      v52);
    v19 = v40.m128i_i64[0] + 32 + 80 * v17;
  }
  if ( (v12 & 2) != 0 )
  {
    v43 = v12 & 0xFFFFFFFD;
    std::wstring::_Tidy_deallocate((__int64)v52);
  }
  if ( v15 < 0 && *(_QWORD *)(v19 + 64) && v15 != *(_DWORD *)(v19 + 56) )
  {
    SystemTimeAsFileTime[1] = L"MSAUserIdentityProvider_QueryMsaUserTicketFailed_0";
    SystemTimeAsFileTime[2] = 50LL;
    v40 = *(__m128i *)&SystemTimeAsFileTime[1];
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v54,
      (__int128 *)v40.m128i_i8,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    SystemTimeAsFileTime[1] = L"ErrorCode";
    SystemTimeAsFileTime[2] = 9LL;
    v40 = *(__m128i *)&SystemTimeAsFileTime[1];
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v54, (__int64)v55, &v40, (__int64)&v41);
    LODWORD(SystemTimeAsFileTime[1]) = v7;
    v40.m128i_i64[0] = (__int64)L"Type";
    v40.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (int)v54,
      v55,
      &v40,
      (__int64)&SystemTimeAsFileTime[1]);
    v40.m128i_i64[0] = (__int64)L"SID";
    v40.m128i_i64[1] = 3LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v54,
      (__int64)v55,
      &v40,
      (__int128 *)a4->m128i_i8);
    v40 = 0LL;
    v21 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      (unsigned __int64)&SystemTimeAsFileTime[1],
                      (unsigned __int8 **)&v40);
    v24 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v54,
            *v21,
            v22,
            v23);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        250LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
        (const char *)(unsigned int)v24);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v54);
    v15 = v41;
  }
  v25 = v45;
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)(v19 + 32), v45);
  std::wstring::operator=((char *)(v19 + 80), (unsigned __int64 *)pwsz);
  LOBYTE(SystemTimeAsFileTime[1]) = 1;
  HIDWORD(SystemTimeAsFileTime[1]) = v7;
  *(_QWORD *)(v19 + 48) = SystemTimeAsFileTime[1];
  *(_DWORD *)(v19 + 56) = v15;
  GetSystemTimeAsFileTime((LPFILETIME)&SystemTimeAsFileTime[1]);
  *(_QWORD *)(v19 + 64) = SystemTimeAsFileTime[1];
  if ( v15 < 0 )
  {
    v26 = 5;
    if ( (unsigned __int8)(*(_BYTE *)(v19 + 72) + 1) < 5u )
      v26 = *(_BYTE *)(v19 + 72) + 1;
  }
  else
  {
    v26 = 0;
  }
  *(_BYTE *)(v19 + 72) = v26;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
  {
    v27 = a4->m128i_i32[2];
    v28 = a4->m128i_i64[0];
    v57 = v60;
    v58 = 2LL;
    v59 = v28;
    v60[0] = 2 * v27;
    v60[1] = 0;
    LODWORD(SystemTimeAsFileTime[1]) = a5;
    v61 = &SystemTimeAsFileTime[1];
    v62 = 4LL;
    v29 = *(const WCHAR **)(v19 + 32);
    if ( v29 )
    {
      if ( *((_QWORD *)v29 + 3) >= 8uLL )
        v29 = *(const WCHAR **)v29;
    }
    else
    {
      v29 = &::pwsz;
    }
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, v29);
    v41 = *(_DWORD *)(v19 + 52);
    v64 = &v41;
    v65 = 4LL;
    v30 = *(_DWORD *)(v44 + 8);
    v31 = *(_QWORD *)v44;
    v66 = v69;
    v67 = 2LL;
    v68 = v31;
    v69[0] = 2 * v30;
    v69[1] = 0;
    v32 = (const WCHAR *)pwsz;
    if ( si128.m128i_i64[1] >= 8uLL )
      v32 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, v32);
    v71 = v19 + 56;
    v72 = 4LL;
    v73 = v33;
    v74 = 8LL;
    v75 = v34;
    v76 = 1LL;
    v77 = &Microsoft::Diagnostics::UserIdentityCache::k_backOffFiletimeValues[*v34];
    v78 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BC2DF, v35, v36, 0xEu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy_deallocate((__int64)v50);
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  return v25;
}
