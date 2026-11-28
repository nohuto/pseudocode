/*
 * XREFs of ?FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_STATS@@PEAK@Z @ 0x1801C7090
 * Callers:
 *     UtcEventTranscriptApi_FetchEventPerCategoryDistribution @ 0x18023AE90 (UtcEventTranscriptApi_FetchEventPerCategoryDistribution.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800E78A0 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 *     memcpy_s @ 0x180148114 (memcpy_s.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x1801618C4 (-terminate@details@gsl@@YAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016826C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801D1CB4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?GetTranscriptApiSidFilter@ApiServer@Diagnostics@Microsoft@@IEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802375BC (-GetTranscriptApiSidFilter@ApiServer@Diagnostics@Microsoft@@IEAAJW4tagDdqAccessLevel@@AEAV-$basi.c)
 *     ?FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAV?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180259A18 (-FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$ba.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x180260B24 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchEventPerCategoryDistribution(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned int *a2,
        const wchar_t **a3,
        unsigned int a4,
        struct tagDIAGNOSTIC_DATA_EVENT_TAG_STATS **a5,
        unsigned int *a6)
{
  __int64 v6; // r14
  int ApiSession; // eax
  __int64 v10; // rcx
  unsigned int v11; // ebx
  int TranscriptApiSidFilter; // eax
  __int64 v14; // r8
  unsigned int v15; // ebx
  bool v16; // si
  Microsoft::Diagnostics::EventTranscriptManager *v17; // rbx
  __int64 v18; // rdx
  gsl::details *v19; // rcx
  __int64 v20; // r8
  int v21; // ecx
  int EventPerCategoryDistribution; // ebx
  int v23; // r9d
  __int64 *v24; // rax
  void *v25; // rbx
  signed __int64 v26; // rdi
  __int64 v27; // rsi
  void *v28; // rax
  void *Destination; // [rsp+40h] [rbp-88h]
  int v30[4]; // [rsp+50h] [rbp-78h] BYREF
  void *Source[2]; // [rsp+60h] [rbp-68h]
  __int64 v32; // [rsp+70h] [rbp-58h]
  _WORD v33[8]; // [rsp+78h] [rbp-50h] BYREF
  __int64 v34; // [rsp+88h] [rbp-40h]
  __int64 v35; // [rsp+90h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v6 = a4;
  ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
  v11 = ApiSession;
  if ( ApiSession >= 0 )
  {
    if ( a5 && a6 && (!(_DWORD)v6 || a3) )
    {
      v34 = 0LL;
      v35 = 7LL;
      v33[0] = 0;
      TranscriptApiSidFilter = Microsoft::Diagnostics::ApiServer::GetTranscriptApiSidFilter(v10, a2[4], v33);
      v15 = TranscriptApiSidFilter;
      if ( TranscriptApiSidFilter >= 0 )
      {
        v16 = v34 != 0;
        *(_OWORD *)Source = 0LL;
        v32 = 0LL;
        v17 = *(&xmmword_180380890 + 1);
        gsl::details::extent_type<-1>::extent_type<-1>((__int64 *)v30, v6, v14);
        *(_QWORD *)&v30[2] = a3;
        if ( *(__int64 *)v30 < 0 || !a3 && *(_QWORD *)v30 )
        {
          gsl::details::terminate(v19, v18, v20);
          JUMPOUT(0x1801C73CDLL);
        }
        EventPerCategoryDistribution = Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerCategoryDistribution(v17);
        v24 = &qword_18037E928;
        if ( (unsigned __int64)qword_18037E940 >= 8 )
          v24 = (__int64 *)qword_18037E928;
        *(_QWORD *)v30 = v24;
        *(_QWORD *)&v30[2] = qword_18037E938;
        LOBYTE(v23) = v16;
        Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
          v21,
          EventPerCategoryDistribution,
          7,
          v23,
          (__int64)v30,
          0,
          0);
        if ( EventPerCategoryDistribution >= 0 )
        {
          v25 = Source[0];
          v26 = ((char *)Source[1] - (char *)Source[0]) >> 3;
          v27 = 8 * v26;
          v28 = operator new[](8 * v26, (const struct std::nothrow_t *)&std::nothrow);
          Destination = v28;
          if ( v28 )
          {
            memset_0(v28, 0, v27);
            memcpy_s(Destination, v27, v25, v27);
            *a5 = (struct tagDIAGNOSTIC_DATA_EVENT_TAG_STATS *)Destination;
            *a6 = v26;
            if ( v25 )
              std::_Deallocate<16,0>(
                (char *)v25,
                (const struct std::nothrow_t *)((v32 - (_QWORD)v25) & 0xFFFFFFFFFFFFFFF8uLL));
            std::wstring::_Tidy_deallocate((__int64)v33);
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x11D0,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            if ( v25 )
              std::_Deallocate<16,0>(
                (char *)v25,
                (const struct std::nothrow_t *)((v32 - (_QWORD)v25) & 0xFFFFFFFFFFFFFFF8uLL));
            std::wstring::_Tidy_deallocate((__int64)v33);
            return 2147942414LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11CA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)EventPerCategoryDistribution);
          if ( Source[0] )
            std::_Deallocate<16,0>(
              (char *)Source[0],
              (const struct std::nothrow_t *)((v32 - (unsigned __int64)Source[0]) & 0xFFFFFFFFFFFFFFF8uLL));
          std::wstring::_Tidy_deallocate((__int64)v33);
          return (unsigned int)EventPerCategoryDistribution;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11BF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)TranscriptApiSidFilter);
        std::wstring::_Tidy_deallocate((__int64)v33);
        return v15;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11BC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11BA,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ApiSession);
    return v11;
  }
}
