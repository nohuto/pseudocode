/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@PEAU1234@00AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801A9A10
 * Callers:
 *     ??$emplace_back@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1801A9F74 (--$emplace_back@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UTrans.c)
 *     ?_Reallocate_exactly@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801B4DB8 (-_Reallocate_exactly@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *,Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *,std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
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
      v3 = a1 + 48;
      v4 = a3 + 12;
      v5 = a1 - (char *)a3 - 48;
      do
      {
        *a3 = *(_DWORD *)((char *)v4 + v5);
        *((_QWORD *)v4 - 5) = *((_QWORD *)v3 - 5);
        *((_QWORD *)v4 - 4) = *((_QWORD *)v3 - 4);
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
        a3 += 22;
        v7 = (__int64)a3;
        v4 += 22;
        v3 += 22;
      }
      while ( (char *)v4 + v5 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(v8, v7);
    throw;
  }
  return a3;
}
