/*
 * XREFs of ??1?$array_deleter@D@detail@sfl@@QEAA@XZ @ 0x1800E99EC
 * Callers:
 *     _sfl::allocate_array_char_std::allocator_char____::_1_::dtor$0 @ 0x18024B320 (_sfl--allocate_array_char_std--allocator_char____--_1_--dtor$0.c)
 *     _sfl::allocate_array_char_std::allocator_char____::_1_::dtor$3 @ 0x18024B374 (_sfl--allocate_array_char_std--allocator_char____--_1_--dtor$3.c)
 *     _boost::detail::shared_count::shared_count_char___sfl::detail::array_deleter_char__sfl::detail::allocate_helper_std::allocator_char__char_char____::_1_::dtor$0 @ 0x18024B4E1 (_boost--detail--shared_count--shared_count_char___sfl--detail--array_deleter_char___ea_18024B4E1.c)
 * Callees:
 *     <none>
 */

void __fastcall sfl::detail::array_deleter<char>::~array_deleter<char>(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    *(_QWORD *)(a1 + 8) = 0LL;
}
