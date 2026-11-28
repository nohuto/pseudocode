/*
 * XREFs of ?FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagUTC_EVENT_TAG_STATS@@PEAK@Z @ 0x1800D3594
 * Callers:
 *     UtcEventTranscriptApi_FetchEventPerCategoryDistribution @ 0x1801DC280 (UtcEventTranscriptApi_FetchEventPerCategoryDistribution.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DC8C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_s @ 0x180013638 (memcpy_s.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D84C8 (-CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?GetTranscriptApiSidFilter@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D89E4 (-GetTranscriptApiSidFilter@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV-$basic_string@_WU-$char_tr.c)
 *     ?FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802168DC (-FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$ba.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18021FC7C (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchEventPerCategoryDistribution(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct tagUTC_EVENT_TAG_STATS **a2,
        unsigned int *a3)
{
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  int TranscriptApiSidFilter; // eax
  int EventPerCategoryDistribution; // edi
  bool v10; // bl
  int v11; // ecx
  int v12; // r9d
  __int64 *v13; // rax
  __int64 v14; // rdx
  size_t v15; // rbx
  void *v16; // rax
  void *Destination; // [rsp+48h] [rbp-29h]
  int v19[4]; // [rsp+68h] [rbp-9h] BYREF
  __int64 v20; // [rsp+78h] [rbp+7h]
  _WORD v21[8]; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+90h] [rbp+1Fh]
  __int64 v23; // [rsp+98h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v20 = -2LL;
  *(_OWORD *)v19 = *(_OWORD *)Microsoft::Diagnostics::UtcApiManager::k_capabilityName;
  v6 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerCapability(this, v19);
  if ( v6 >= 0 )
  {
    if ( !a2 || !a3 )
    {
      v6 = -2147024809;
      v7 = 3861LL;
      goto LABEL_17;
    }
    v22 = 0LL;
    v23 = 7LL;
    v21[0] = 0;
    TranscriptApiSidFilter = Microsoft::Diagnostics::ApiServer::GetTranscriptApiSidFilter(v5, v21);
    EventPerCategoryDistribution = TranscriptApiSidFilter;
    if ( TranscriptApiSidFilter >= 0 )
    {
      v10 = v22 != 0;
      EventPerCategoryDistribution = Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerCategoryDistribution((int)xmmword_1803812F0);
      v13 = &qword_1803821F0;
      if ( (unsigned __int64)qword_180382208 >= 8 )
        v13 = (__int64 *)qword_1803821F0;
      *(_QWORD *)v19 = v13;
      *(_QWORD *)&v19[2] = qword_180382200;
      LOBYTE(v12) = v10;
      Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
        v11,
        EventPerCategoryDistribution,
        5,
        v12,
        (__int64)v19,
        0,
        0);
      if ( EventPerCategoryDistribution >= 0 )
      {
        v15 = 0LL;
        v16 = operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
        Destination = v16;
        if ( v16 )
        {
          memset_0(v16, 0, v15);
          memcpy_s(Destination, v15, 0LL, v15);
          *a2 = (struct tagUTC_EVENT_TAG_STATS *)Destination;
          *a3 = 0;
          EventPerCategoryDistribution = 0;
          goto LABEL_15;
        }
        EventPerCategoryDistribution = -2147024882;
        v14 = 3878LL;
      }
      else
      {
        v14 = 3872LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)EventPerCategoryDistribution);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF18,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)TranscriptApiSidFilter);
    }
LABEL_15:
    std::wstring::_Tidy_deallocate((__int64)v21);
    return (unsigned int)EventPerCategoryDistribution;
  }
  v7 = 3859LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
