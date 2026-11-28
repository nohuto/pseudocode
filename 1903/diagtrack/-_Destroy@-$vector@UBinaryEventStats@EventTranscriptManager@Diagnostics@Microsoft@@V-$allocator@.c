/*
 * XREFs of ?_Destroy@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@0@Z @ 0x1800DD274
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats___::_Emplace_reallocate_Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats__::_1_::catch$139 @ 0x18020E796 (_std--vector_Microsoft--Diagnostics--EventTranscriptManager--BinaryEventStats_std--allocator_Mic.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      std::wstring::_Tidy_deallocate(v4 + 32);
      result = std::wstring::_Tidy_deallocate(v4);
      v4 += 80LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
