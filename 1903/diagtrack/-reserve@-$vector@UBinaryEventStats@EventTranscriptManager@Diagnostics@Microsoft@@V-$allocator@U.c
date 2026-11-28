/*
 * XREFs of ?reserve@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x1802232AC
 * Callers:
 *     ?FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@JAEAV?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180216458 (-FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basi.c)
 * Callees:
 *     ?_Reallocate_exactly@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x18022280C (-_Reallocate_exactly@-$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::reserve(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v2; // r8
  char *result; // rax

  v2 = *(_QWORD *)(a1 + 16) - *(_QWORD *)a1;
  result = (char *)((unsigned __int64)((unsigned __int128)(v2 * (__int128)0x6666666666666667LL) >> 64) >> 63);
  if ( a2 > v2 / 80 )
  {
    if ( a2 > 0x333333333333333LL )
      std::_Xlength_error("vector<T> too long");
    return std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Reallocate_exactly(
             (char **)a1,
             a2);
  }
  return result;
}
