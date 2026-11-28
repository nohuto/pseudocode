/*
 * XREFs of ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagUTC_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1800DAEE0
 * Callers:
 *     UtcEventTranscriptApi_FetchKnownTags @ 0x1801DC290 (UtcEventTranscriptApi_FetchKnownTags.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DF4C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180045C68 (-_Tidy@-$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@UTagD.c)
 *     _lambda_54a745645bbef808472f46e336cda35b_::operator() @ 0x1800D395C (_lambda_54a745645bbef808472f46e336cda35b_--operator().c)
 *     ?CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D82E8 (-CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1801D8D60 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18021C558 (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x180224B3C (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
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
  unsigned int v17; // r14d
  __int64 v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rdi
  const wchar_t *v21; // rdx
  int v22; // eax
  const wchar_t *v23; // rdx
  int v24; // eax
  int v25[4]; // [rsp+58h] [rbp-9h] BYREF
  char v26; // [rsp+68h] [rbp+7h]
  __int128 v27; // [rsp+78h] [rbp+17h] BYREF
  __int64 v28; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  struct tagUTC_EVENT_TAG_DESCRIPTION *v30; // [rsp+C8h] [rbp+67h] BYREF

  v30 = this;
  *(_OWORD *)v25 = *(_OWORD *)Microsoft::Diagnostics::UtcApiManager::k_capabilityName;
  v7 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerCapability(this, v25);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD96,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  if ( !a2 || !a3 || !a4 )
  {
    KnownTags = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD9A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return KnownTags;
  }
  v27 = 0LL;
  v28 = 0LL;
  *(_QWORD *)v25 = a2;
  v10 = -1LL;
  do
    ++v10;
  while ( a2[v10] );
  *(_QWORD *)&v25[2] = v10;
  KnownTags = Microsoft::Diagnostics::EventTranscriptManager::FetchKnownTags((int)xmmword_180386400);
  v13 = &qword_1803873E0;
  if ( (unsigned __int64)qword_1803873F8 >= 8 )
    v13 = (__int64 *)qword_1803873E0;
  *(_QWORD *)v25 = v13;
  *(_QWORD *)&v25[2] = qword_1803873F0;
  Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(v11, KnownTags, 3, 0, (__int64)v25, 0, 0);
  if ( (KnownTags & 0x80000000) == 0 )
  {
    v15 = 24 * ((*((_QWORD *)&v27 + 1) - (_QWORD)v27) / 72LL);
    v16 = (struct tagUTC_EVENT_TAG_DESCRIPTION *)operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
    v30 = v16;
    if ( v16 )
    {
      memset_0(v16, 0, v15);
      *(_QWORD *)v25 = &v27;
      *(_QWORD *)&v25[2] = &v30;
      v26 = 1;
      v17 = 0;
      v18 = *((_QWORD *)&v27 + 1);
      v19 = v27;
      if ( (_QWORD)v27 == *((_QWORD *)&v27 + 1) )
      {
LABEL_25:
        *a3 = v30;
        *a4 = (v18 - v19) / 72;
        v30 = 0LL;
        KnownTags = 0;
      }
      else
      {
        v20 = v27 + 8;
        while ( 1 )
        {
          *((_DWORD *)v30 + 6 * v17) = *(_DWORD *)(v20 - 8);
          v21 = (const wchar_t *)v20;
          if ( *(_QWORD *)(v20 + 24) >= 8uLL )
            v21 = *(const wchar_t **)v20;
          v22 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)v30 + 3 * v17 + 1, v21);
          KnownTags = v22;
          if ( v22 < 0 )
            break;
          v23 = (const wchar_t *)(v20 + 32);
          if ( *(_QWORD *)(v20 + 56) >= 8uLL )
            v23 = *(const wchar_t **)v23;
          v24 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)v30 + 3 * v17 + 2, v23);
          KnownTags = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xDC3,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)(unsigned int)v24);
            goto LABEL_29;
          }
          ++v17;
          v20 += 72LL;
          if ( v20 - 8 == v18 )
          {
            v18 = *((_QWORD *)&v27 + 1);
            v19 = v27;
            goto LABEL_25;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDC2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v22);
LABEL_29:
        v26 = 0;
        lambda_54a745645bbef808472f46e336cda35b_::operator()((_QWORD **)v25);
      }
      goto LABEL_26;
    }
    KnownTags = -2147024882;
    v14 = 3496LL;
  }
  else
  {
    v14 = 3490LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)KnownTags);
LABEL_26:
  std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>::_Tidy((char **)&v27);
  return KnownTags;
}
