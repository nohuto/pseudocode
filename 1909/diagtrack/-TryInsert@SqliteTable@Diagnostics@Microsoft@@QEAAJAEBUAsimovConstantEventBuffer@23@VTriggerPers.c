/*
 * XREFs of ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180238B14
 * Callers:
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x180237A24 (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180239264 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180013C80 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??1?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18005A0AC (--1-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Diagnostic.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x18005E350 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$shared_ptr@VHttpSession@Diagnostics@Microsof.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180064090 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801347F8 (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801372FC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x18020CB24 (--1-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@KU-$less@V-$basic_string@.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x18022938C (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$Bind@AEB_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@2@AEBV32@AEBKAEA_KEDDHAEA_J@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEB_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@AEBV65@AEBKAEA_K$$QEAE$$QEAD7$$QEAHAEA_J@Z @ 0x18023467C (--$Bind@AEB_NAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEAV-$vecto.c)
 *     ??$_Try_emplace@UThrottleOccurrenceKey@Diagnostics@Microsoft@@$$V@?$map@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@$$QEAUThrottleOccurrenceKey@Diagnostics@Microsoft@@@Z @ 0x180235CAC (--$_Try_emplace@UThrottleOccurrenceKey@Diagnostics@Microsoft@@$$V@-$map@UThrottleOccurrenceKey@D.c)
 *     ?GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@@Z @ 0x180238038 (-GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$vector@W4byte@gsl.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SqliteTable::TryInsert(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  char v5; // di
  char v6; // si
  __int64 v7; // r13
  _QWORD *v8; // r12
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rbx
  const struct _TlgProvider_t *v19; // rcx
  const GUID *v20; // r8
  const GUID *v21; // r9
  Microsoft::Diagnostics::EventMonitorManager *v22; // rdi
  __int64 *v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  wil::ResultException *v29; // rdi
  int v30; // edx
  const GUID *v31; // r8
  const GUID *v32; // r9
  __int64 v33; // rbx
  char v34; // al
  __int64 v35; // rdx
  const GUID *v36; // r8
  const GUID *v37; // r9
  const char *v38; // r9
  char v39; // [rsp+70h] [rbp-168h] BYREF
  char v40; // [rsp+71h] [rbp-167h] BYREF
  char v41[6]; // [rsp+72h] [rbp-166h] BYREF
  __int64 v42; // [rsp+78h] [rbp-160h] BYREF
  __int64 v43; // [rsp+80h] [rbp-158h] BYREF
  int v44; // [rsp+88h] [rbp-150h] BYREF
  __int64 v45; // [rsp+90h] [rbp-148h]
  __int64 v46; // [rsp+A0h] [rbp-138h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-130h] BYREF
  __int128 v48; // [rsp+B0h] [rbp-128h] BYREF
  __int128 v49; // [rsp+C0h] [rbp-118h] BYREF
  std::_Ref_count_base *v50[2]; // [rsp+D0h] [rbp-108h] BYREF
  __int128 v51; // [rsp+F0h] [rbp-E8h] BYREF
  _QWORD v52[4]; // [rsp+100h] [rbp-D8h] BYREF
  wil::ResultException *v53; // [rsp+120h] [rbp-B8h] BYREF
  _QWORD pData[3]; // [rsp+130h] [rbp-A8h] BYREF
  char v55; // [rsp+148h] [rbp-90h]
  __int64 *v56; // [rsp+150h] [rbp-88h]
  int v57; // [rsp+158h] [rbp-80h]
  int v58; // [rsp+15Ch] [rbp-7Ch]
  __int64 v59; // [rsp+160h] [rbp-78h]
  int v60; // [rsp+168h] [rbp-70h]
  int v61; // [rsp+16Ch] [rbp-6Ch]
  int *v62; // [rsp+170h] [rbp-68h]
  int v63; // [rsp+178h] [rbp-60h]
  int v64; // [rsp+17Ch] [rbp-5Ch]
  char *v65; // [rsp+180h] [rbp-58h]
  int v66; // [rsp+188h] [rbp-50h]
  int v67; // [rsp+18Ch] [rbp-4Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v52[3] = -2LL;
  v5 = a4;
  v6 = a3;
  v7 = a2;
  v8 = (_QWORD *)a1;
  v46 = a1;
  v43 = a1;
  v45 = a2;
  v9 = a2 + 112;
  v47 = a2 + 112;
  v49 = 0LL;
  *(_QWORD *)&v49 = std::_Tree_comp_alloc<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>,std::less<std::shared_ptr<Microsoft::Diagnostics::HttpSession>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>,0>>::_Buyheadnode();
  if ( *(_QWORD *)(v9 + 8) )
  {
    v11 = *(__int64 **)v9;
    v12 = **(_QWORD **)v9;
    v42 = v12;
    while ( (__int64 *)v12 != v11 )
    {
      v13 = v12 + 32;
      v14 = v12 + 32;
      if ( *(_QWORD *)(v12 + 56) >= 8uLL )
        v14 = *(_QWORD *)v13;
      v15 = *(_QWORD *)(v12 + 48);
      *(_QWORD *)&v48 = v14;
      *((_QWORD *)&v48 + 1) = v15;
      v51 = v48;
      v16 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)pData, (__int64)&v51);
      std::map<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ThrottleOccurrenceKey,>(
        (__int64 *)&v49,
        (__int64)v50,
        v16);
      *((_DWORD *)v50[0] + 16) = *(_DWORD *)(v13 + 32);
      std::string::_Tidy_deallocate((__int64)pData);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v42);
      v12 = v42;
    }
    v8 = (_QWORD *)v46;
  }
  Microsoft::Diagnostics::SqliteTable::GetSerializedMonitoredEventCounts(v10, (__int64)v52, (__int64)&v49);
  v44 = 0;
  while ( 2 )
  {
    *(_QWORD *)&v48 = GetTickCount64();
    v46 = *(_QWORD *)(v7 + 24)
        + *(_QWORD *)(v7 + 56)
        + v52[1]
        - v52[0]
        + 16LL
        + *(_QWORD *)(v7 + 80)
        - *(_QWORD *)(v7 + 72);
    LODWORD(v42) = 0;
    v40 = v6;
    v41[0] = v5;
    v39 = *(_BYTE *)(v7 + 104);
    try
    {
      v17 = Microsoft::Diagnostics::SqliteStatement::Bind<bool const &,std::string const &,std::string const &,std::vector<enum gsl::byte> &,std::vector<enum gsl::byte> const &,unsigned long const &,unsigned __int64 &,unsigned char,char,char,int,__int64 &>(
              (Microsoft::Diagnostics::SqliteStatement *)v8[7],
              (__int64)v50,
              v7,
              v7 + 8,
              v7 + 40,
              (__int64)v52,
              v7 + 72,
              v7 + 96,
              (__int64)&v48,
              (__int64)&v39,
              (__int64)v41,
              (__int64)&v40,
              (__int64)&v42,
              (__int64)&v46);
      Microsoft::Diagnostics::SqliteBoundStatement::Step(v17, pData);
      if ( v55 )
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(pData);
      if ( v50[1] )
        std::_Ref_count_base::_Decref(v50[1]);
      v18 = v8[1];
      *(double *)(v18 + 16) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount((Microsoft::Diagnostics::SqlConnection *)v18)
                            * 100.0
                            / (double)*(int *)(v18 + 8);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 144LL))(*v8);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
      {
        *(_QWORD *)&v48 = *(_QWORD *)(v7 + 80) - *(_QWORD *)(v7 + 72);
        v56 = (__int64 *)&v48;
        v57 = 8;
        v58 = 0;
        v59 = v7 + 96;
        v60 = 4;
        v61 = 0;
        v62 = &v44;
        v63 = 4;
        v64 = 0;
        v39 = *(_BYTE *)(v7 + 104);
        v65 = &v39;
        v66 = 1;
        v67 = 0;
        TlgWrite(v19, &unk_1802EAD5A, v20, v21, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( *(_QWORD *)(v9 + 8) )
      {
        v22 = xmmword_180386420;
        v23 = *(__int64 **)v9;
        v24 = **(_QWORD **)v9;
        v42 = v24;
        while ( (__int64 *)v24 != v23 )
        {
          v25 = v24 + 32;
          v26 = v24 + 32;
          if ( *(_QWORD *)(v24 + 56) >= 8uLL )
            v26 = *(_QWORD *)v25;
          v27 = *(_QWORD *)(v24 + 48);
          *(_QWORD *)&v51 = v26;
          *((_QWORD *)&v51 + 1) = v27;
          *(_OWORD *)v50 = v51;
          Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(
            (__int64)v22,
            (__m128i *)v50,
            2u,
            *(_DWORD *)(v25 + 32));
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v42);
          v24 = v42;
        }
      }
    }
    catch ( wil::ResultException *v53 )
    {
      v29 = v53;
      if ( *((_DWORD *)v53 + 7) == -2018574323 )
      {
        if ( a4 || a3 )
        {
          v30 = 0;
          if ( a4 == 1 )
          {
            v30 = 1;
          }
          else if ( a4 == 2 )
          {
            v30 = 2;
          }
          if ( Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData(v43, v30) )
          {
            v5 = a4;
            v6 = a3;
            v9 = v47;
            v8 = (_QWORD *)v43;
            v7 = v45;
            continue;
          }
        }
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
        {
          v33 = v45;
          v47 = *(_QWORD *)(v33 + 80) - *(_QWORD *)(v33 + 72);
          v56 = &v47;
          v57 = 8;
          v58 = 0;
          v59 = v45 + 96;
          v60 = 4;
          v61 = 0;
          v39 = *(_BYTE *)(v45 + 104);
          v62 = (int *)&v39;
          v63 = 1;
          v64 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802EACF6, v31, v32, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        else
        {
          v33 = v45;
        }
        v34 = 0;
        if ( *(_BYTE *)(v33 + 104) == 2 )
        {
          if ( (_WORD)qword_1803864AE == 3 || (_WORD)qword_1803864AE == 4 )
            v34 = 1;
          if ( !v34 )
          {
            v43 = 0LL;
            *(_OWORD *)v50 = *(_OWORD *)&off_180299EB0;
            Microsoft::Diagnostics::TenantManager::GetTenant(
              (__int64 *)*(&xmmword_180386410 + 1),
              (const void **)v50,
              &v43);
            if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
              McTemplateU0zqg(
                (__int64)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
                v35,
                (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_1803864AE],
                *(_DWORD *)(v43 + 92),
                a5);
          }
        }
      }
      else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
      {
        LODWORD(v42) = *((_DWORD *)v29 + 7);
        v56 = &v42;
        v57 = 4;
        v58 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802EADD1, v36, v37, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v38 = (const char *)*((unsigned int *)v29 + 7);
      LODWORD(v42) = (_DWORD)v38;
      if ( (int)v38 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
          v38);
      std::vector<Microsoft::Diagnostics::StorageBufferType>::~vector<Microsoft::Diagnostics::StorageBufferType>((__int64)v52);
      std::map<std::string,unsigned long>::~map<std::string,unsigned long>((void **)&v49);
      return (unsigned int)v42;
    }
    break;
  }
  std::vector<Microsoft::Diagnostics::StorageBufferType>::~vector<Microsoft::Diagnostics::StorageBufferType>((__int64)v52);
  std::map<std::string,unsigned long>::~map<std::string,unsigned long>((void **)&v49);
  return 0LL;
}
