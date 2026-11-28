/*
 * XREFs of ?FetchKnownProducerCategories@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION@@PEAK@Z @ 0x1801C73D8
 * Callers:
 *     UtcEventTranscriptApi_FetchKnownProducerCategories @ 0x18023AF80 (UtcEventTranscriptApi_FetchKnownProducerCategories.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Destroy_range@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0AEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180099110 (--$_Destroy_range@V-$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUU.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016826C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_91f8e8e95966e1c135c35e50d9c2ebb5_::operator() @ 0x1801BFAAC (_lambda_91f8e8e95966e1c135c35e50d9c2ebb5_--operator().c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801D1CB4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x180237DE4 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18025A80C (-FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x180260B24 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchKnownProducerCategories(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        const wchar_t *a3,
        struct tagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION **a4,
        unsigned int *a5)
{
  int ApiSession; // eax
  unsigned int v8; // ebx
  unsigned int v9; // esi
  const char *v10; // r9
  __int64 result; // rax
  __int64 v12; // rax
  int v13; // ecx
  int KnownProducerCategories; // ebx
  __int64 *v15; // rax
  char *v16; // rdi
  size_t v17; // rbx
  struct tagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION *v18; // rax
  char *v19; // rbx
  char *v20; // rdi
  unsigned __int128 v21; // kr10_16
  __int64 v22; // r13
  __int64 v23; // r8
  const wchar_t *v24; // rdx
  int v25; // eax
  unsigned int v26; // edi
  char *v27; // rbx
  struct tagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION *v28; // [rsp+40h] [rbp-68h] BYREF
  int v29[4]; // [rsp+50h] [rbp-58h] BYREF
  char v30; // [rsp+60h] [rbp-48h]
  unsigned __int128 v31; // [rsp+70h] [rbp-38h] BYREF
  __int64 v32; // [rsp+80h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v8 = ApiSession;
    v9 = 0;
    if ( ApiSession >= 0 )
    {
      if ( a3 && a4 && a5 )
      {
        v31 = 0LL;
        v32 = 0LL;
        *(_QWORD *)v29 = a3;
        v12 = -1LL;
        do
          ++v12;
        while ( a3[v12] );
        *(_QWORD *)&v29[2] = v12;
        KnownProducerCategories = Microsoft::Diagnostics::EventTranscriptManager::FetchKnownProducerCategories(*(&xmmword_180380890 + 1));
        v15 = &qword_18037E928;
        if ( (unsigned __int64)qword_18037E940 >= 8 )
          v15 = (__int64 *)qword_18037E928;
        *(_QWORD *)v29 = v15;
        *(_QWORD *)&v29[2] = qword_18037E938;
        Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
          v13,
          KnownProducerCategories,
          3,
          0,
          (__int64)v29,
          0,
          0);
        if ( KnownProducerCategories >= 0 )
        {
          v17 = 16 * ((*((_QWORD *)&v31 + 1) - (_QWORD)v31) / 40LL);
          v18 = (struct tagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION *)operator new[](
                                                                          v17,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
          v28 = v18;
          if ( v18 )
          {
            memset_0(v18, 0, v17);
            *(_QWORD *)v29 = &v31;
            *(_QWORD *)&v29[2] = &v28;
            v20 = (char *)v31;
            v21 = v31;
            v22 = *((_QWORD *)&v31 + 1);
            while ( (_QWORD)v21 != v22 )
            {
              v23 = 16LL * v9;
              *(_DWORD *)((char *)v28 + v23) = *(_DWORD *)v21;
              v24 = (const wchar_t *)(v21 + 8);
              if ( *(_QWORD *)(v21 + 32) >= 8uLL )
                v24 = *(const wchar_t **)v24;
              v25 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v28 + v23 + 8), v24);
              v26 = v25;
              if ( v25 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x102F,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v25);
                v30 = 0;
                lambda_91f8e8e95966e1c135c35e50d9c2ebb5_::operator()((void ***)v29);
                v27 = (char *)v31;
                if ( (_QWORD)v31 )
                {
                  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(
                    v31,
                    *((__int64 *)&v31 + 1));
                  std::_Deallocate<16,0>(v27, (const struct std::nothrow_t *)(40 * ((v32 - (__int64)v27) / 40)));
                }
                return v26;
              }
              ++v9;
              v20 = (char *)v31;
              v21 = __PAIR128__(*((unsigned __int64 *)&v31 + 1), (__int64)v21 + 40);
            }
            *a4 = v28;
            *a5 = (*((_QWORD *)&v21 + 1) - (_QWORD)v20) / 40LL;
            v28 = 0LL;
            if ( v20 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(
                (__int64)v20,
                *((__int64 *)&v21 + 1));
              std::_Deallocate<16,0>(v20, (const struct std::nothrow_t *)(40 * ((v32 - (__int64)v20) / 40)));
            }
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x101D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            v19 = (char *)v31;
            if ( (_QWORD)v31 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(
                v31,
                *((__int64 *)&v31 + 1));
              std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(40 * ((v32 - (__int64)v19) / 40)));
            }
            result = 2147942414LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1018,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)KnownProducerCategories);
          v16 = (char *)v31;
          if ( (_QWORD)v31 )
          {
            std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(
              v31,
              *((__int64 *)&v31 + 1));
            std::_Deallocate<16,0>(v16, (const struct std::nothrow_t *)(40 * ((v32 - (__int64)v16) / 40)));
          }
          result = (unsigned int)KnownProducerCategories;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1010,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x100C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x103B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v10);
  }
  return result;
}
