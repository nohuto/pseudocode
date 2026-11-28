/*
 * XREFs of ??$emplace_back@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x180205680
 * Callers:
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18020976C (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>::emplace_back<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) == v3 )
    return std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>(
             (char **)a1,
             (char *)v3,
             a2);
  *(_DWORD *)v3 = *(_DWORD *)a2;
  *(_QWORD *)(v3 + 24) = 0LL;
  *(_QWORD *)(v3 + 32) = 0LL;
  *(_OWORD *)(v3 + 8) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(v3 + 24) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 7LL;
  *(_WORD *)(a2 + 8) = 0;
  *(_QWORD *)(v3 + 56) = 0LL;
  *(_QWORD *)(v3 + 64) = 0LL;
  *(_OWORD *)(v3 + 40) = *(_OWORD *)(a2 + 40);
  *(_OWORD *)(v3 + 56) = *(_OWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 64) = 7LL;
  *(_WORD *)(a2 + 40) = 0;
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 72;
  return result;
}
