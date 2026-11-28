/*
 * XREFs of ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1801C5930
 * Callers:
 *     UtcEventTranscriptApi_FetchKnownTags @ 0x18023AF10 (UtcEventTranscriptApi_FetchKnownTags.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801593FC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@std@@@std@@YAXPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@0@0AEAV?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@0@@Z @ 0x1801649C0 (--$_Destroy_range@V-$allocator@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     _lambda_215fb71d7a85ce976e8a5ae7fdce2965_::operator() @ 0x1801BD190 (_lambda_215fb71d7a85ce976e8a5ae7fdce2965_--operator().c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801CFA50 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x180237BC4 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18025DDAC (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x180263B24 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchKnownTags(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        const wchar_t *a3,
        struct tagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION **a4,
        unsigned int *a5)
{
  int ApiSession; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  __int64 v11; // rax
  int v12; // ecx
  int KnownTags; // ebx
  __int64 *v14; // rax
  char *v15; // rdi
  size_t v16; // rbx
  struct tagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION *v17; // rax
  char *v18; // rbx
  unsigned int v19; // r14d
  char *v20; // rdi
  unsigned __int128 v21; // kr10_16
  __int64 v22; // rax
  const wchar_t *v23; // rdx
  int v24; // eax
  unsigned int v25; // edi
  char *v26; // rbx
  const wchar_t *v27; // rdx
  int v28; // eax
  unsigned int v29; // edi
  char *v30; // rbx
  struct tagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION *v31; // [rsp+40h] [rbp-68h] BYREF
  int v32[4]; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int128 v33; // [rsp+60h] [rbp-48h] BYREF
  __int64 v34; // [rsp+70h] [rbp-38h]
  void **v35[2]; // [rsp+78h] [rbp-30h] BYREF
  char v36; // [rsp+88h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v8 = ApiSession;
    if ( ApiSession >= 0 )
    {
      if ( a3 && a4 && a5 )
      {
        v33 = 0LL;
        v34 = 0LL;
        *(_QWORD *)v32 = a3;
        v11 = -1LL;
        do
          ++v11;
        while ( a3[v11] );
        *(_QWORD *)&v32[2] = v11;
        KnownTags = Microsoft::Diagnostics::EventTranscriptManager::FetchKnownTags(*(&xmmword_180385A70 + 1));
        v14 = &qword_180383A68;
        if ( (unsigned __int64)qword_180383A80 >= 8 )
          v14 = (__int64 *)qword_180383A68;
        *(_QWORD *)v32 = v14;
        *(_QWORD *)&v32[2] = qword_180383A78;
        Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(v12, KnownTags, 3, 0, (__int64)v32, 0, 0);
        if ( KnownTags >= 0 )
        {
          v16 = 24 * ((*((_QWORD *)&v33 + 1) - (_QWORD)v33) / 72LL);
          v17 = (struct tagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION *)operator new[](
                                                                     v16,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
          v31 = v17;
          if ( v17 )
          {
            memset_0(v17, 0, v16);
            v35[0] = (void **)&v33;
            v35[1] = (void **)&v31;
            v19 = 0;
            v20 = (char *)v33;
            v21 = v33;
            v22 = *((_QWORD *)&v33 + 1);
            *(_QWORD *)v32 = *((_QWORD *)&v33 + 1);
            while ( (_QWORD)v21 != v22 )
            {
              *((_DWORD *)v31 + 6 * v19) = *(_DWORD *)v21;
              v23 = (const wchar_t *)(v21 + 8);
              if ( *(_QWORD *)(v21 + 32) >= 8uLL )
                v23 = *(const wchar_t **)v23;
              v24 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)v31 + 3 * v19 + 1, v23);
              v25 = v24;
              if ( v24 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xFAB,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v24);
                v36 = 0;
                lambda_215fb71d7a85ce976e8a5ae7fdce2965_::operator()(v35);
                v26 = (char *)v33;
                if ( (_QWORD)v33 )
                {
                  std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
                    v33,
                    *((__int64 *)&v33 + 1));
                  std::_Deallocate<16,0>(v26, (const struct std::nothrow_t *)(72 * ((v34 - (__int64)v26) / 72)));
                }
                return v25;
              }
              v27 = (const wchar_t *)(v21 + 40);
              if ( *(_QWORD *)(v21 + 64) >= 8uLL )
                v27 = *(const wchar_t **)v27;
              v28 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)v31 + 3 * v19 + 2, v27);
              v29 = v28;
              if ( v28 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xFAC,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v28);
                v36 = 0;
                lambda_215fb71d7a85ce976e8a5ae7fdce2965_::operator()(v35);
                v30 = (char *)v33;
                if ( (_QWORD)v33 )
                {
                  std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
                    v33,
                    *((__int64 *)&v33 + 1));
                  std::_Deallocate<16,0>(v30, (const struct std::nothrow_t *)(72 * ((v34 - (__int64)v30) / 72)));
                }
                return v29;
              }
              ++v19;
              v20 = (char *)v33;
              v22 = *(_QWORD *)v32;
              v21 = __PAIR128__(*((unsigned __int64 *)&v33 + 1), (__int64)v21 + 72);
            }
            *a4 = v31;
            *a5 = (*((_QWORD *)&v21 + 1) - (_QWORD)v20) / 72LL;
            v31 = 0LL;
            if ( v20 )
            {
              std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
                (__int64)v20,
                *((__int64 *)&v21 + 1));
              std::_Deallocate<16,0>(v20, (const struct std::nothrow_t *)(72 * ((v34 - (__int64)v20) / 72)));
            }
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xF92,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            v18 = (char *)v33;
            if ( (_QWORD)v33 )
            {
              std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
                v33,
                *((__int64 *)&v33 + 1));
              std::_Deallocate<16,0>(v18, (const struct std::nothrow_t *)(72 * ((v34 - (__int64)v18) / 72)));
            }
            result = 2147942414LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF8D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)KnownTags);
          v15 = (char *)v33;
          if ( (_QWORD)v33 )
          {
            std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
              v33,
              *((__int64 *)&v33 + 1));
            std::_Deallocate<16,0>(v15, (const struct std::nothrow_t *)(72 * ((v34 - (__int64)v15) / 72)));
          }
          result = (unsigned int)KnownTags;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF85,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF81,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xFB8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v9);
  }
  return result;
}
