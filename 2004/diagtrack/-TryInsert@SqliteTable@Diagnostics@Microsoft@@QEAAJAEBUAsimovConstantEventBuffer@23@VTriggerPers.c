/*
 * XREFs of ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180105450
 * Callers:
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x18006C68C (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180078C1C (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000DC04 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@@-$_tlgWr.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180059060 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18006D128 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18007DE3C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18007F198 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18007F250 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007F510 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180105420 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@KU-$les.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@1@@Z @ 0x180105970 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_trai_ea_180105970.c)
 *     ?OnUsageChanged@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801059D0 (-OnUsageChanged@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801059FC (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@2@AEBV32@AEBKAEA_KEDDHAEA_J@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@AEBV54@AEBKAEA_K$$QEAE$$QEAD6$$QEAHAEA_J@Z @ 0x180105AF4 (--$BindImpl@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEAV-$vector.c)
 *     ?GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@@Z @ 0x180105BC8 (-GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$vector@W4byte@gsl.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x180105CEC (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180105D9C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUAsimovReport.c)
 *     ??$_Try_emplace@UThrottleOccurrenceKey@Diagnostics@Microsoft@@$$V@?$map@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@$$QEAUThrottleOccurrenceKey@Diagnostics@Microsoft@@@Z @ 0x18014E890 (--$_Try_emplace@UThrottleOccurrenceKey@Diagnostics@Microsoft@@$$V@-$map@UThrottleOccurrenceKey@D.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SqliteTable::TryInsert(_FILETIME *a1, __int64 a2, char a3, char a4)
{
  _FILETIME *v7; // rbx
  _FILETIME **v8; // r15
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _FILETIME *v11; // rbx
  _FILETIME v12; // rax
  __int128 v13; // rax
  __int64 v14; // r8
  int *v15; // rbx
  int v16; // edx
  Microsoft::Diagnostics::SqliteEventStore **v17; // rdi
  _FILETIME v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v23; // rdi
  _FILETIME *v24; // rbx
  _FILETIME *v25; // rax
  _FILETIME *v26; // rax
  __int64 dwLowDateTime; // r9
  _FILETIME v28; // rcx
  char v29; // [rsp+70h] [rbp-128h] BYREF
  char v30; // [rsp+71h] [rbp-127h] BYREF
  char v31[6]; // [rsp+72h] [rbp-126h] BYREF
  _FILETIME *v32; // [rsp+78h] [rbp-120h] BYREF
  int v33; // [rsp+80h] [rbp-118h] BYREF
  int v34; // [rsp+84h] [rbp-114h]
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-110h] BYREF
  _FILETIME *v36; // [rsp+90h] [rbp-108h]
  __int128 v37; // [rsp+A0h] [rbp-F8h] BYREF
  __int128 v38; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-D8h]
  __int64 v40; // [rsp+D0h] [rbp-C8h]
  __int128 v41; // [rsp+E0h] [rbp-B8h] BYREF
  __int128 v42; // [rsp+F0h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+100h] [rbp-98h]
  _QWORD v44[3]; // [rsp+108h] [rbp-90h] BYREF
  __int64 *v45[3]; // [rsp+120h] [rbp-78h] BYREF
  char *v46[3]; // [rsp+138h] [rbp-60h] BYREF
  char v47; // [rsp+150h] [rbp-48h]

  v7 = a1;
  v32 = a1;
  v36 = a1;
  v39 = a2;
  v34 = 0;
  v8 = (_FILETIME **)(a2 + 112);
  v40 = a2 + 112;
  v38 = 0LL;
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
  *v9 = v9;
  v9[1] = v9;
  v9[2] = v9;
  *((_WORD *)v9 + 12) = 257;
  *(_QWORD *)&v38 = v9;
  if ( v8[1] )
  {
    v11 = *v8;
    v12 = **v8;
    SystemTimeAsFileTime = v12;
    while ( *(_FILETIME **)&v12 != v11 )
    {
      *(_QWORD *)&v13 = *(_QWORD *)&v12 + 32LL;
      v33 = *(_DWORD *)(v13 + 32);
      *((_QWORD *)&v13 + 1) = *(_QWORD *)(v13 + 16);
      if ( *(_QWORD *)(v13 + 24) >= 8uLL )
        *(_QWORD *)&v13 = *(_QWORD *)v13;
      v37 = v13;
      v41 = v13;
      v14 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v46, (__int64)&v41);
      std::map<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ThrottleOccurrenceKey,>(
        &v38,
        v44,
        v14);
      *(_DWORD *)(v44[0] + 64LL) = v33;
      std::string::_Tidy_deallocate(v46);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>>,std::_Iterator_base0>::operator++(&SystemTimeAsFileTime);
      v12 = SystemTimeAsFileTime;
    }
    v7 = v32;
  }
  Microsoft::Diagnostics::SqliteTable::GetSerializedMonitoredEventCounts(v10, &v42, &v38);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *(_FILETIME *)&v37 = SystemTimeAsFileTime;
  v44[0] = *(_QWORD *)(a2 + 24)
         + *(_QWORD *)(a2 + 56)
         + *((_QWORD *)&v42 + 1)
         - v42
         + 16
         + *(_QWORD *)(a2 + 80)
         - *(_QWORD *)(a2 + 72);
  v15 = (int *)v7[7];
  v33 = 0;
  v30 = a3;
  v31[0] = a4;
  v29 = *(_BYTE *)(a2 + 104);
  Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v15);
  Microsoft::Diagnostics::SqliteStatement::BindImpl<std::string const &,std::string const &,std::vector<enum gsl::byte> &,std::vector<enum gsl::byte> const &,unsigned long const &,unsigned __int64 &,unsigned char,char,char,int,__int64 &>(
    (_DWORD)v15,
    v16,
    a2 + 8,
    a2 + 40,
    (__int64)&v42,
    a2 + 72,
    a2 + 96,
    (__int64)&v37,
    (__int64)&v29,
    (__int64)v31,
    (__int64)&v30,
    (__int64)&v33,
    (__int64)v44);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v45,
    *(struct sqlite3_stmt **)v15,
    v15[2]);
  v34 = 1;
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v45, (__int64)v46);
  if ( v47 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v46);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v45);
  v17 = (Microsoft::Diagnostics::SqliteEventStore **)v32;
  v18 = v32[1];
  *(double *)(*(_QWORD *)&v18 + 16LL) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount(*(Microsoft::Diagnostics::SqlConnection **)&v18)
                                      * 100.0
                                      / (double)*(int *)(*(_QWORD *)&v18 + 8LL);
  Microsoft::Diagnostics::SqliteEventStore::OnUsageChanged(*v17);
  if ( *(_DWORD *)&CallbackContext > 5u && (qword_18037A250 & 0x20) != 0 && (qword_18037A258 & 0x20) == qword_18037A258 )
  {
    v29 = *(_BYTE *)(a2 + 104);
    v33 = 0;
    LODWORD(v32) = *(_DWORD *)(a2 + 96);
    *(_QWORD *)&v37 = *(_QWORD *)(a2 + 80) - *(_QWORD *)(a2 + 72);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      v19,
      byte_180332651,
      v20,
      v21,
      (__int64)&v37,
      (__int64)&v32,
      (__int64)&v33,
      (__int64)&v29);
  }
  if ( v8[1] )
  {
    v23 = *((_QWORD *)&xmmword_180382A40 + 1);
    v24 = *v8;
    v25 = (_FILETIME *)**v8;
    v32 = v25;
    while ( v25 != v24 )
    {
      v26 = v25 + 4;
      dwLowDateTime = v26[4].dwLowDateTime;
      v28 = v26[2];
      if ( *(_QWORD *)&v26[3] >= 8uLL )
        v26 = (_FILETIME *)*v26;
      *(_QWORD *)&v41 = v26;
      *((_FILETIME *)&v41 + 1) = v28;
      v37 = v41;
      Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(v23, &v37, 2LL, dwLowDateTime);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>>,std::_Iterator_base0>::operator++(&v32);
      v25 = v32;
    }
  }
  if ( (_QWORD)v42 )
  {
    std::_Deallocate<16,0>((char *)v42, (const struct std::nothrow_t *)(v43 - v42));
    v42 = 0LL;
    v43 = 0LL;
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,unsigned long>,void *>>>(
    &v38,
    &v38,
    *(_QWORD *)(v38 + 8));
  std::_Deallocate<16,0>((char *)v38, (const struct std::nothrow_t *)0x48);
  return 0LL;
}
