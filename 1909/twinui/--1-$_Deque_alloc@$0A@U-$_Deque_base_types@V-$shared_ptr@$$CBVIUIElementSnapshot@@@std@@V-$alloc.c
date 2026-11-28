/*
 * XREFs of ??1?$_Deque_alloc@$0A@U?$_Deque_base_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x18023A1B0
 * Callers:
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_________::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char__________::_1_::dtor$0 @ 0x1800DEBEF (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_1800DEBEF.c)
 *     _CaptureEngine::_ApplySingleItemFilter_::_1_::dtor$4 @ 0x18023A8B2 (_CaptureEngine--_ApplySingleItemFilter_--_1_--dtor$4.c)
 *     _Windows::Internal::Feedback::StringFeedbackItem::MakeTopDown_::_1_::dtor$8 @ 0x180241523 (_Windows--Internal--Feedback--StringFeedbackItem--MakeTopDown_--_1_--dtor$8.c)
 *     _GamingOverlayExperienceManager::PerfDataCollectionThread_::_1_::dtor$14 @ 0x180252649 (_GamingOverlayExperienceManager--PerfDataCollectionThread_--_1_--dtor$14.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Deque_alloc<0,std::_Deque_base_types<std::shared_ptr<IUIElementSnapshot const>>>::~_Deque_alloc<0,std::_Deque_base_types<std::shared_ptr<IUIElementSnapshot const>>>(
        void **a1)
{
  operator delete(*a1);
  *a1 = 0LL;
}
