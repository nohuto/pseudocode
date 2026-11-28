/*
 * XREFs of ??1?$_Deque_alloc@$0A@U?$_Deque_base_types@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@@std@@QEAA@XZ @ 0x18022FAF8
 * Callers:
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_________::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char__________::_1_::dtor$0 @ 0x1800C2E3E (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_1800C2E3E.c)
 *     _GamingOverlayExperienceManager::PerfDataCollectionThread_::_1_::dtor$14 @ 0x180238339 (_GamingOverlayExperienceManager--PerfDataCollectionThread_--_1_--dtor$14.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Deque_alloc<0,std::_Deque_base_types<tagPRESENTFRAME>>::~_Deque_alloc<0,std::_Deque_base_types<tagPRESENTFRAME>>(
        void **a1)
{
  operator delete(*a1);
  *a1 = 0LL;
}
