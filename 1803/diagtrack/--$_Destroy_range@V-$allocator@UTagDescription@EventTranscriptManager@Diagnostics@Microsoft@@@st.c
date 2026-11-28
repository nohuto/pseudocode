/*
 * XREFs of ??$_Destroy_range@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@0AEAV?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1800B6758
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long______ptr64_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long______ptr64_std::allocator_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long______::_1_::catch$38 @ 0x1800342F8 (_std--_Uninitialized_move_al_unchecked_std--tuple_std--basic_string_unsigned_short_std--char_tra.c)
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::EventTranscriptManager::TagDescription_____ptr64_Microsoft::Diagnostics::EventTranscriptManager::TagDescription_____ptr64_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TagDescription____::_1_::catch$35 @ 0x1801A99EC (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--EventTranscriptManager--TagDescri.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 8;
    do
    {
      std::wstring::_Tidy_deallocate(v3 + 32);
      std::wstring::_Tidy_deallocate(v3);
      v3 += 72LL;
      result = v3 - 8;
    }
    while ( v3 - 8 != a2 );
  }
  return result;
}
