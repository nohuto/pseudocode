/*
 * XREFs of ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@VUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@VStorageBufferType@23@1@Z @ 0x1801C9ED0
 * Callers:
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@VUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x1801C98C0 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA?AVUploadEndpointType@23@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180065970 (-StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA-AVUploadEndpo.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18015E250 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801C90A8 (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$_ea_1801C90A8.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801C9170 (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$_ea_1801C9170.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801C9238 (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$_ea_1801C9238.c)
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VStorageBufferType@23@AEAV56@AEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@6@AEA_N@Z @ 0x1801C9BA8 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::UserIdentityCache::PopulateCache(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        __int64 *a4,
        unsigned __int8 a5,
        __int64 *a6)
{
  __int64 v7; // rbx
  int v10; // r14d
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rsi
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  int v18; // eax
  char v19; // al
  const WCHAR *v20; // rax
  const WCHAR *v21; // rdx
  const WCHAR *v22; // rax
  const WCHAR *v23; // rdx
  unsigned __int8 *v24; // r11
  LPCGUID v25; // r8
  LPCGUID v26; // r9
  char v28; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v29; // [rsp+4Ah] [rbp-BEh] BYREF
  int v30; // [rsp+4Ch] [rbp-BCh] BYREF
  __int128 SystemTimeAsFileTime; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v32; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+70h] [rbp-98h]
  __int64 *v34; // [rsp+78h] [rbp-90h]
  __int64 v35; // [rsp+80h] [rbp-88h]
  _QWORD *v36; // [rsp+88h] [rbp-80h]
  LPCWSTR pwsz[5]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v38[672]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v39[4]; // [rsp+358h] [rbp+250h] BYREF
  _BYTE pData[32]; // [rsp+398h] [rbp+290h] BYREF
  _BYTE v41[16]; // [rsp+3B8h] [rbp+2B0h] BYREF
  __int128 *p_SystemTimeAsFileTime; // [rsp+3C8h] [rbp+2C0h]
  __int64 v43; // [rsp+3D0h] [rbp+2C8h]
  _BYTE v44[16]; // [rsp+3D8h] [rbp+2D0h] BYREF
  int *v45; // [rsp+3E8h] [rbp+2E0h]
  __int64 v46; // [rsp+3F0h] [rbp+2E8h]
  _BYTE v47[16]; // [rsp+3F8h] [rbp+2F0h] BYREF
  _BYTE v48[16]; // [rsp+408h] [rbp+300h] BYREF
  __int64 v49; // [rsp+418h] [rbp+310h]
  __int64 v50; // [rsp+420h] [rbp+318h]
  __int64 v51; // [rsp+428h] [rbp+320h]
  __int64 v52; // [rsp+430h] [rbp+328h]
  unsigned __int8 *v53; // [rsp+438h] [rbp+330h]
  __int64 v54; // [rsp+440h] [rbp+338h]
  char *v55; // [rsp+448h] [rbp+340h]
  __int64 v56; // [rsp+450h] [rbp+348h]
  wil::details::in1diag3 *retaddr; // [rsp+4A0h] [rbp+398h]

  v35 = -2LL;
  v7 = a3;
  v36 = a2;
  v34 = a6;
  std::wstring::wstring((__int64)pwsz, (__int64)a6);
  *a2 = 0LL;
  a2[1] = 0LL;
  LODWORD(v33) = 1;
  v28 = 1;
  v10 = Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity(
          a1,
          v7,
          (__int64)a4,
          a5,
          (__int64)pwsz,
          a2,
          &v28);
  v30 = v10;
  LOBYTE(v29) = 1;
  HIBYTE(v29) = a5;
  v13 = (unsigned __int8)*Microsoft::Diagnostics::AsimovUploadQueue::StorageBufferTypeToUploadEndpointType(
                            &v29,
                            v29,
                            v11,
                            v12);
  if ( v28 )
  {
    std::map<std::wstring,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>::_Try_emplace<std::wstring const &,>(
      (__int64 *)(a1 + 80),
      (__int64)&v32,
      a4);
    v14 = v32 + 32 + 80 * (v7 + 4 * v13);
  }
  else
  {
    std::map<std::wstring,std::map<std::wstring,std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,3>>>::_Try_emplace<std::wstring const &,>(
      (__int64 *)(a1 + 96),
      (__int64)&v32,
      a4);
    std::map<std::wstring,std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,3>>::_Try_emplace<std::wstring const &,>(
      (__int64 *)(v32 + 64),
      (__int64)&v32,
      v34);
    v14 = v32 + 32 + 80 * v13;
  }
  if ( v10 < 0 && *(_QWORD *)(v14 + 64) && v10 != *(_DWORD *)(v14 + 56) )
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v38,
      (__int64)L"MSAUserIdentityProvider_QueryMsaUserTicketFailed_0",
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)&SystemTimeAsFileTime = L"ErrorCode";
    *((_QWORD *)&SystemTimeAsFileTime + 1) = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
      (__int64)v38,
      (__int64)v39,
      &SystemTimeAsFileTime,
      (__int64)&v30);
    LODWORD(SystemTimeAsFileTime) = v7;
    *(_QWORD *)&v32 = L"Type";
    *((_QWORD *)&v32 + 1) = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (int)v38,
      v39,
      &v32,
      (__int64)&SystemTimeAsFileTime);
    v15 = (__int64)a4;
    if ( (unsigned __int64)a4[3] >= 8 )
      v15 = *a4;
    *(_QWORD *)&SystemTimeAsFileTime = v15;
    *(_QWORD *)&v32 = L"SID";
    *((_QWORD *)&v32 + 1) = 3LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
      (__int64)v38,
      (__int64)v39,
      &v32,
      (__int64 *)&SystemTimeAsFileTime);
    v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v38,
            1,
            v16,
            v17);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        232LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
        (const char *)(unsigned int)v18);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v38);
    v10 = v30;
  }
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)(v14 + 32), a2);
  std::wstring::operator=((char *)(v14 + 80), (unsigned __int64 *)pwsz);
  LOBYTE(SystemTimeAsFileTime) = 1;
  DWORD1(SystemTimeAsFileTime) = v7;
  *(_QWORD *)(v14 + 48) = SystemTimeAsFileTime;
  *(_DWORD *)(v14 + 56) = v10;
  GetSystemTimeAsFileTime((LPFILETIME)&SystemTimeAsFileTime);
  *(_QWORD *)(v14 + 64) = SystemTimeAsFileTime;
  if ( v10 < 0 )
  {
    v19 = 5;
    if ( (unsigned __int8)(*(_BYTE *)(v14 + 72) + 1) < 5u )
      v19 = *(_BYTE *)(v14 + 72) + 1;
  }
  else
  {
    v19 = 0;
  }
  *(_BYTE *)(v14 + 72) = v19;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x101) != 0 && (qword_1802D0108 & 0x101) == qword_1802D0108 )
  {
    v20 = (const WCHAR *)std::wstring::c_str(a4);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v20);
    LODWORD(SystemTimeAsFileTime) = a5;
    p_SystemTimeAsFileTime = &SystemTimeAsFileTime;
    v43 = 4LL;
    v21 = *(const WCHAR **)(v14 + 32);
    if ( v21 )
    {
      if ( *((_QWORD *)v21 + 3) >= 8uLL )
        v21 = *(const WCHAR **)v21;
    }
    else
    {
      v21 = &::pwsz;
    }
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v21);
    v30 = *(_DWORD *)(v14 + 52);
    v45 = &v30;
    v46 = 4LL;
    v22 = (const WCHAR *)std::wstring::c_str(v34);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v22);
    v23 = (const WCHAR *)pwsz;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v23 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v23);
    v49 = v14 + 56;
    v50 = 4LL;
    v51 = v14 + 64;
    v52 = 8LL;
    v53 = v24;
    v54 = 1LL;
    v55 = (char *)&Microsoft::Diagnostics::UserIdentityCache::k_backOffFiletimeValues + 8 * *v24;
    v56 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180239DC5, v25, v26, 0xCu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  return a2;
}
