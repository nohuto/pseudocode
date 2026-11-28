/*
 * XREFs of ?_Reallocate_exactly@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801B4DB8
 * Callers:
 *     ?reserve@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x1801B5C84 (-reserve@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@U.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@PEAU1234@00AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801A9A10 (--$_Uninitialized_move_al_unchecked@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Micr.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Reallocate_exactly(
        char **a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdi
  char *v5; // rax
  __int64 v6; // rsi
  char *v8; // [rsp+60h] [rbp+8h]

  v4 = (a1[1] - *a1) / 88;
  v5 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(a2, 0x58uLL);
  v6 = (__int64)v5;
  v8 = v5;
  try
  {
    std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *,Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *,std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
      *a1,
      a1[1],
      v5);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, a2, 0x58uLL);
    throw;
  }
  return std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Change_array(
           (__int64)a1,
           v6,
           v4,
           a2);
}
