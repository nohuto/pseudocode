/*
 * XREFs of ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAUtagUTC_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1800BB370
 * Callers:
 *     UtcEventTranscriptApi_FetchKnownTags @ 0x18017E590 (UtcEventTranscriptApi_FetchKnownTags.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000D0C4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     ??1?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@QEAA@XZ @ 0x180034A2C (--1-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@_NK@std@@.c)
 *     wil::details::ScopeExitFn__lambda_3c6201787f2f7bf49f4de4cdb484e23c___::_ScopeExitFn__lambda_3c6201787f2f7bf49f4de4cdb484e23c___ @ 0x1800B7074 (wil--details--ScopeExitFn__lambda_3c6201787f2f7bf49f4de4cdb484e23c___--_ScopeExitFn__lambda_3c62.c)
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJPEBGAEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801AE8FC (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJPEBGAEAV-$vector@UTagDescript.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchKnownTags(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned __int16 *a2,
        struct tagUTC_EVENT_TAG_DESCRIPTION **a3,
        unsigned int *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int KnownTags; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  struct tagUTC_EVENT_TAG_DESCRIPTION *v12; // rax
  __int64 v13; // r15
  _QWORD *v14; // rdi
  __int64 v15; // rax
  _QWORD *v16; // rbx
  size_t v17; // r13
  void *v18; // rax
  void *v19; // rcx
  _QWORD *v20; // rdx
  size_t v21; // r13
  void *v22; // rax
  void *v23; // rcx
  _QWORD *v24; // rdx
  __int64 v25; // rdx
  _QWORD v27[2]; // [rsp+28h] [rbp-38h] BYREF
  char v28; // [rsp+38h] [rbp-28h]
  __int128 v29; // [rsp+40h] [rbp-20h] BYREF
  __int64 v30; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  struct tagUTC_EVENT_TAG_DESCRIPTION *v32; // [rsp+90h] [rbp+30h] BYREF

  v32 = this;
  v7 = RpcClientCapabilityCheck(L"telemetryData");
  if ( (v7 & 0x80000000) != 0 )
  {
    v8 = 3033LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v7);
    return v7;
  }
  if ( !a2 || !a3 || !a4 )
  {
    v7 = -2147024809;
    v8 = 3037LL;
    goto LABEL_28;
  }
  v29 = 0LL;
  v30 = 0LL;
  KnownTags = Microsoft::Diagnostics::EventTranscriptManager::FetchKnownTags(*(&xmmword_1802D6898 + 1), a2);
  v7 = KnownTags;
  if ( KnownTags >= 0 )
  {
    v12 = (struct tagUTC_EVENT_TAG_DESCRIPTION *)operator new[](
                                                   24 * ((*((_QWORD *)&v29 + 1) - (_QWORD)v29) / 72LL),
                                                   (const struct std::nothrow_t *)&std::nothrow);
    v32 = v12;
    if ( v12 )
    {
      memset_0(v12, 0, 24 * ((*((_QWORD *)&v29 + 1) - (_QWORD)v29) / 72LL));
      v27[0] = &v29;
      v27[1] = &v32;
      v28 = 1;
      v13 = 0LL;
      v14 = (_QWORD *)*((_QWORD *)&v29 + 1);
      v15 = v29;
      if ( (_QWORD)v29 == *((_QWORD *)&v29 + 1) )
      {
LABEL_21:
        v28 = 0;
        *a3 = v32;
        *a4 = ((__int64)v14 - v15) / 72;
        v32 = 0LL;
        v7 = 0;
      }
      else
      {
        v16 = (_QWORD *)(v29 + 64);
        while ( 1 )
        {
          *((_DWORD *)v32 + 6 * v13) = *((_DWORD *)v16 - 16);
          v17 = 2LL * *(v16 - 5) + 2;
          v18 = operator new[](v17, (const struct std::nothrow_t *)&std::nothrow);
          *((_QWORD *)v32 + 3 * v13 + 1) = v18;
          v19 = (void *)*((_QWORD *)v32 + 3 * v13 + 1);
          if ( !v19 )
            break;
          v20 = v16 - 7;
          if ( *(v16 - 4) >= 8uLL )
            v20 = (_QWORD *)*v20;
          memcpy_0(v19, v20, v17);
          v21 = 2LL * *(v16 - 1) + 2;
          v22 = operator new[](v21, (const struct std::nothrow_t *)&std::nothrow);
          *((_QWORD *)v32 + 3 * v13 + 2) = v22;
          v23 = (void *)*((_QWORD *)v32 + 3 * v13 + 2);
          if ( !v23 )
          {
            v25 = 3080LL;
            goto LABEL_26;
          }
          v24 = v16 - 3;
          if ( *v16 >= 8uLL )
            v24 = (_QWORD *)*v24;
          memcpy_0(v23, v24, v21);
          v13 = (unsigned int)(v13 + 1);
          v16 += 9;
          if ( v16 - 8 == v14 )
          {
            v14 = (_QWORD *)*((_QWORD *)&v29 + 1);
            v15 = v29;
            goto LABEL_21;
          }
        }
        v25 = 3075LL;
LABEL_26:
        v7 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x8007000ELL);
      }
      wil::details::ScopeExitFn__lambda_3c6201787f2f7bf49f4de4cdb484e23c___::_ScopeExitFn__lambda_3c6201787f2f7bf49f4de4cdb484e23c___((__int64)v27);
      goto LABEL_23;
    }
    v7 = -2147024882;
    v10 = 2147942414LL;
    v11 = 3047LL;
  }
  else
  {
    v10 = (unsigned int)KnownTags;
    v11 = 3041LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v10);
LABEL_23:
  std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::~vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>();
  return v7;
}
