/*
 * XREFs of ?FetchEventTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAHPEAK@Z @ 0x1800BB20C
 * Callers:
 *     UtcEventTranscriptApi_FetchEventTags @ 0x18017E4D0 (UtcEventTranscriptApi_FetchEventTags.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000D0C4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18007B0C8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJPEBGAEAV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x1801AE6B4 (-FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJPEBGAEAV-$vector@JV-$allocato.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchEventTags(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned __int16 *a2,
        int **a3,
        unsigned int *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int EventTags; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  signed __int64 v12; // rbx
  size_t v13; // rdi
  void *v14; // rax
  void *Src[2]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v19; // [rsp+50h] [rbp+8h]

  v7 = RpcClientCapabilityCheck(L"telemetryData");
  if ( (v7 & 0x80000000) != 0 )
  {
    v8 = 3108LL;
LABEL_14:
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
    v8 = 3112LL;
    goto LABEL_14;
  }
  *(_OWORD *)Src = 0LL;
  v17 = 0LL;
  EventTags = Microsoft::Diagnostics::EventTranscriptManager::FetchEventTags(*(&xmmword_1802D6898 + 1), a2);
  v7 = EventTags;
  if ( EventTags >= 0 )
  {
    v12 = ((char *)Src[1] - (char *)Src[0]) >> 2;
    v13 = 4 * v12;
    v14 = operator new[](4 * v12, (const struct std::nothrow_t *)&std::nothrow);
    v19 = v14;
    if ( v14 )
    {
      memset_0(v14, 0, v13);
      memcpy_0(v19, Src[0], v13);
      *a3 = (int *)v19;
      *a4 = v12;
      v7 = 0;
      goto LABEL_12;
    }
    v7 = -2147024882;
    v10 = 2147942414LL;
    v11 = 3122LL;
  }
  else
  {
    v10 = (unsigned int)EventTags;
    v11 = 3116LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v10);
LABEL_12:
  std::vector<unsigned int>::_Tidy((__int64)Src);
  return v7;
}
