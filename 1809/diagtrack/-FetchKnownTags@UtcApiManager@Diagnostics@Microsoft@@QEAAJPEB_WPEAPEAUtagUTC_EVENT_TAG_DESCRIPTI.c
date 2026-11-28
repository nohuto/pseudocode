/*
 * XREFs of ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagUTC_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1800E093C
 * Callers:
 *     UtcEventTranscriptApi_FetchKnownTags @ 0x1801D3840 (UtcEventTranscriptApi_FetchKnownTags.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DBDC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     ??1?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAA@XZ @ 0x180040D04 (--1-$vector@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@_NK@st.c)
 *     wil::details::ScopeExitFn__lambda_54a745645bbef808472f46e336cda35b___::_ScopeExitFn__lambda_54a745645bbef808472f46e336cda35b___ @ 0x1800DBF54 (wil--details--ScopeExitFn__lambda_54a745645bbef808472f46e336cda35b___--_ScopeExitFn__lambda_54a7.c)
 *     ?CheckRpcCallerCapability@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DCEE0 (-CheckRpcCallerCapability@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$ch.c)
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18020976C (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18020E41C (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchKnownTags(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        struct tagUTC_EVENT_TAG_DESCRIPTION **a3,
        unsigned int *a4)
{
  int v7; // eax
  unsigned int v8; // edi
  __int64 v10; // rax
  int v11; // ecx
  unsigned int KnownTags; // ebx
  __int64 *v13; // rax
  __int64 v14; // rdx
  size_t v15; // rbx
  struct tagUTC_EVENT_TAG_DESCRIPTION *v16; // rax
  unsigned int v17; // esi
  _QWORD *v18; // rdi
  __int64 v19; // rax
  _QWORD *v20; // rbx
  size_t v21; // r13
  void *v22; // rax
  void *v23; // rcx
  _QWORD *v24; // rdx
  size_t v25; // r13
  void *v26; // rax
  void *v27; // rcx
  _QWORD *v28; // rdx
  __int64 v29; // rdx
  int v30[4]; // [rsp+58h] [rbp-9h] BYREF
  char v31; // [rsp+68h] [rbp+7h]
  __int128 v32; // [rsp+78h] [rbp+17h] BYREF
  __int64 v33; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  struct tagUTC_EVENT_TAG_DESCRIPTION *v35; // [rsp+C8h] [rbp+67h] BYREF

  v35 = this;
  *(_OWORD *)v30 = *(_OWORD *)&Microsoft::Diagnostics::UtcApiManager::k_capabilityName;
  v7 = Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerCapability((__int64)this, (__m128i *)v30);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBF7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  if ( !a2 || !a3 || !a4 )
  {
    KnownTags = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBFB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return KnownTags;
  }
  v32 = 0LL;
  v33 = 0LL;
  *(_QWORD *)v30 = a2;
  v10 = -1LL;
  do
    ++v10;
  while ( a2[v10] );
  *(_QWORD *)&v30[2] = v10;
  KnownTags = Microsoft::Diagnostics::EventTranscriptManager::FetchKnownTags(xmmword_180345000);
  v13 = &qword_180345D30;
  if ( (unsigned __int64)qword_180345D48 >= 8 )
    v13 = (__int64 *)qword_180345D30;
  *(_QWORD *)v30 = v13;
  *(_QWORD *)&v30[2] = qword_180345D40;
  Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(v11, KnownTags, 3, 0, (__int64)v30, 0, 0);
  if ( (KnownTags & 0x80000000) == 0 )
  {
    v15 = 24 * ((*((_QWORD *)&v32 + 1) - (_QWORD)v32) / 72LL);
    v16 = (struct tagUTC_EVENT_TAG_DESCRIPTION *)operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
    v35 = v16;
    if ( v16 )
    {
      memset_0(v16, 0, v15);
      *(_QWORD *)v30 = &v32;
      *(_QWORD *)&v30[2] = &v35;
      v31 = 1;
      v17 = 0;
      v18 = (_QWORD *)*((_QWORD *)&v32 + 1);
      v19 = v32;
      if ( (_QWORD)v32 == *((_QWORD *)&v32 + 1) )
      {
LABEL_25:
        v31 = 0;
        *a3 = v35;
        *a4 = ((__int64)v18 - v19) / 72;
        v35 = 0LL;
        KnownTags = 0;
      }
      else
      {
        v20 = (_QWORD *)(v32 + 64);
        while ( 1 )
        {
          *((_DWORD *)v35 + 6 * v17) = *((_DWORD *)v20 - 16);
          v21 = 2LL * *(v20 - 5) + 2;
          v22 = operator new[](v21, (const struct std::nothrow_t *)&std::nothrow);
          *((_QWORD *)v35 + 3 * v17 + 1) = v22;
          v23 = (void *)*((_QWORD *)v35 + 3 * v17 + 1);
          if ( !v23 )
            break;
          v24 = v20 - 7;
          if ( *(v20 - 4) >= 8uLL )
            v24 = (_QWORD *)*v24;
          memcpy_0(v23, v24, v21);
          v25 = 2LL * *(v20 - 1) + 2;
          v26 = operator new[](v25, (const struct std::nothrow_t *)&std::nothrow);
          *((_QWORD *)v35 + 3 * v17 + 2) = v26;
          v27 = (void *)*((_QWORD *)v35 + 3 * v17 + 2);
          if ( !v27 )
          {
            v29 = 3114LL;
            goto LABEL_30;
          }
          v28 = v20 - 3;
          if ( *v20 >= 8uLL )
            v28 = (_QWORD *)*v28;
          memcpy_0(v27, v28, v25);
          ++v17;
          v20 += 9;
          if ( v20 - 8 == v18 )
          {
            v18 = (_QWORD *)*((_QWORD *)&v32 + 1);
            v19 = v32;
            goto LABEL_25;
          }
        }
        v29 = 3109LL;
LABEL_30:
        KnownTags = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x8007000ELL);
      }
      wil::details::ScopeExitFn__lambda_54a745645bbef808472f46e336cda35b___::_ScopeExitFn__lambda_54a745645bbef808472f46e336cda35b___((__int64)v30);
      goto LABEL_27;
    }
    KnownTags = -2147024882;
    v14 = 3081LL;
  }
  else
  {
    v14 = 3075LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)KnownTags);
LABEL_27:
  std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::~vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>();
  return KnownTags;
}
