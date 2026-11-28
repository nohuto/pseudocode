/*
 * XREFs of ?FetchEventTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAJPEAK@Z @ 0x1800D37DC
 * Callers:
 *     UtcEventTranscriptApi_FetchEventTags @ 0x1801DC370 (UtcEventTranscriptApi_FetchEventTags.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DC8C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180023B3B (memcpy_0.c)
 *     ?CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D84C8 (-CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@JV?$allocator@J@std@@@5@@Z @ 0x180216BF4 (-FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18021FC7C (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchEventTags(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        int **a3,
        unsigned int *a4)
{
  int v7; // eax
  unsigned int v8; // edi
  __int64 v10; // rax
  int v11; // ecx
  unsigned int EventTags; // ebx
  __int64 *v13; // rax
  __int64 v14; // rdx
  size_t v15; // rbx
  void *v16; // rax
  void *v17; // rcx
  int v18[4]; // [rsp+50h] [rbp-30h] BYREF
  void *Src[2]; // [rsp+60h] [rbp-20h]
  __int64 v20; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  void *v22; // [rsp+A0h] [rbp+20h]

  *(_OWORD *)v18 = *(_OWORD *)Microsoft::Diagnostics::UtcApiManager::k_capabilityName;
  v7 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerCapability(this, v18);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDDE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  if ( a2 && a3 && a4 )
  {
    *(_OWORD *)Src = 0LL;
    v20 = 0LL;
    *(_QWORD *)v18 = a2;
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    *(_QWORD *)&v18[2] = v10;
    EventTags = Microsoft::Diagnostics::EventTranscriptManager::FetchEventTags((int)xmmword_1803812F0);
    v13 = &qword_1803821F0;
    if ( (unsigned __int64)qword_180382208 >= 8 )
      v13 = (__int64 *)qword_1803821F0;
    *(_QWORD *)v18 = v13;
    *(_QWORD *)&v18[2] = qword_180382200;
    Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(v11, EventTags, 4, 0, (__int64)v18, 0, 0);
    if ( (EventTags & 0x80000000) == 0 )
    {
      v15 = ((char *)Src[1] - (char *)Src[0]) & 0xFFFFFFFFFFFFFFFCuLL;
      v16 = operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
      v22 = v16;
      if ( v16 )
      {
        memset_0(v16, 0, v15);
        memcpy_0(v22, Src[0], v15);
        *a3 = (int *)v22;
        v17 = Src[0];
        *a4 = ((char *)Src[1] - (char *)Src[0]) >> 2;
        EventTags = 0;
LABEL_16:
        if ( v17 )
          std::_Deallocate<16,0>(v17, (v20 - (_QWORD)v17) & 0xFFFFFFFFFFFFFFFCuLL);
        return EventTags;
      }
      EventTags = -2147024882;
      v14 = 3568LL;
    }
    else
    {
      v14 = 3562LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)EventTags);
    v17 = Src[0];
    goto LABEL_16;
  }
  EventTags = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDE2,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80070057LL);
  return EventTags;
}
