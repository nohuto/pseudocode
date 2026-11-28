/*
 * XREFs of _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_________::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______________::_1_::catch$58 @ 0x18025CD8A
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18023986C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_________::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______________::_1_::catch_58(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rdi
  unsigned __int64 v6; // rax

  v3 = *(_QWORD **)(a2 + 272);
  while ( 1 )
  {
    v6 = v3[4];
    if ( *(_QWORD *)(a2 + 288) >= v6 )
      break;
    if ( v6 )
    {
      v4 = *(_QWORD *)(v3[1] + 8 * (v3[3] & (v3[2] - 1LL)));
      if ( *(_QWORD *)(v4 + 56) >= 0x10uLL )
        operator delete(*(void **)(v4 + 32));
      *(_QWORD *)(v4 + 56) = 15LL;
      *(_QWORD *)(v4 + 48) = 0LL;
      *(_BYTE *)(v4 + 32) = 0;
      if ( *(_QWORD *)(v4 + 24) >= 0x10uLL )
        operator delete(*(void **)v4);
      *(_QWORD *)(v4 + 24) = 15LL;
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_BYTE *)v4 = 0;
      if ( v3[4]-- == 1LL )
        v3[3] = 0LL;
      else
        ++v3[3];
    }
  }
  throw;
}
