/*
 * XREFs of ?FetchEventTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAHPEAK@Z @ 0x1800E0740
 * Callers:
 *     UtcEventTranscriptApi_FetchEventTags @ 0x1801D3770 (UtcEventTranscriptApi_FetchEventTags.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DBDC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x1800594D8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?CheckRpcCallerCapability@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DCEE0 (-CheckRpcCallerCapability@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$ch.c)
 *     ?FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@JV?$allocator@J@std@@@5@@Z @ 0x1802094D0 (-FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18020E41C (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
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
  signed __int64 v15; // rbx
  size_t v16; // rdi
  void *v17; // rax
  int v18[4]; // [rsp+50h] [rbp-30h] BYREF
  void *Src[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v20; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  void *v22; // [rsp+A0h] [rbp+20h]

  *(_OWORD *)v18 = *(_OWORD *)&Microsoft::Diagnostics::UtcApiManager::k_capabilityName;
  v7 = Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerCapability((__int64)this, (__m128i *)v18);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC46,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  if ( !a2 || !a3 || !a4 )
  {
    EventTags = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC4A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return EventTags;
  }
  *(_OWORD *)Src = 0LL;
  v20 = 0LL;
  *(_QWORD *)v18 = a2;
  v10 = -1LL;
  do
    ++v10;
  while ( a2[v10] );
  *(_QWORD *)&v18[2] = v10;
  EventTags = Microsoft::Diagnostics::EventTranscriptManager::FetchEventTags(xmmword_180345000);
  v13 = &qword_180345D30;
  if ( (unsigned __int64)qword_180345D48 >= 8 )
    v13 = (__int64 *)qword_180345D30;
  *(_QWORD *)v18 = v13;
  *(_QWORD *)&v18[2] = qword_180345D40;
  Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(v11, EventTags, 4, 0, (__int64)v18, 0, 0);
  if ( (EventTags & 0x80000000) == 0 )
  {
    v15 = ((char *)Src[1] - (char *)Src[0]) >> 2;
    v16 = 4 * v15;
    v17 = operator new[](4 * v15, (const struct std::nothrow_t *)&std::nothrow);
    v22 = v17;
    if ( v17 )
    {
      memset_0(v17, 0, v16);
      memcpy_0(v22, Src[0], v16);
      *a3 = (int *)v22;
      *a4 = v15;
      EventTags = 0;
      goto LABEL_16;
    }
    EventTags = -2147024882;
    v14 = 3160LL;
  }
  else
  {
    v14 = 3154LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)EventTags);
LABEL_16:
  std::vector<unsigned int>::_Tidy((__int64)Src);
  return EventTags;
}
