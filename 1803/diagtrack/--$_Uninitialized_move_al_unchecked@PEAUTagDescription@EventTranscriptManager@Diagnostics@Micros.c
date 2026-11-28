/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@PEAU1234@00AEAV?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801A9934
 * Callers:
 *     ??$emplace_back@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1801A9D4C (--$emplace_back@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UTagDesc.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::EventTranscriptManager::TagDescription *,Microsoft::Diagnostics::EventTranscriptManager::TagDescription *,std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>>(
        char *a1,
        char *a2,
        _DWORD *a3)
{
  _DWORD *v3; // r9
  _DWORD *v4; // r10
  __int64 v5; // rcx
  __int64 v7; // [rsp+50h] [rbp+18h]
  __int64 v8; // [rsp+58h] [rbp+20h]

  v7 = (__int64)a3;
  v8 = (__int64)a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 32;
      v4 = a3 + 8;
      v5 = a1 - (char *)a3 - 32;
      do
      {
        *a3 = *(_DWORD *)((char *)v4 + v5);
        *((_QWORD *)v4 - 1) = 0LL;
        *(_QWORD *)v4 = 0LL;
        *(_OWORD *)(v4 - 6) = *(_OWORD *)(v3 - 6);
        *(_OWORD *)(v4 - 2) = *(_OWORD *)(v3 - 2);
        *((_QWORD *)v3 - 1) = 0LL;
        *(_QWORD *)v3 = 7LL;
        *((_WORD *)v3 - 12) = 0;
        *((_QWORD *)v4 + 3) = 0LL;
        *((_QWORD *)v4 + 4) = 0LL;
        *(_OWORD *)(v4 + 2) = *(_OWORD *)(v3 + 2);
        *(_OWORD *)(v4 + 6) = *(_OWORD *)(v3 + 6);
        *((_QWORD *)v3 + 3) = 0LL;
        *((_QWORD *)v3 + 4) = 7LL;
        *((_WORD *)v3 + 4) = 0;
        a3 += 18;
        v7 = (__int64)a3;
        v4 += 18;
        v3 += 18;
      }
      while ( (char *)v4 + v5 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>>(v8, v7);
    throw;
  }
  return a3;
}
