/*
 * XREFs of _boost::detail::shared_count::shared_count_char___sfl::detail::array_deleter_char__sfl::detail::allocate_helper_std::allocator_char__char_char____::_1_::catch$1 @ 0x180249A42
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QEAAXPEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@_K@Z @ 0x1800153C0 (-deallocate@-$_Wrap_alloc@V-$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QE.c)
 *     _CxxThrowException_0 @ 0x1802358CC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn boost::detail::shared_count::shared_count_char___sfl::detail::array_deleter_char__sfl::detail::allocate_helper_std::allocator_char__char_char____::_1_::catch_1(
        _RTL_AVL_TABLE *a1,
        __int64 a2)
{
  __int64 v2; // rax
  void *v3; // rdx

  v2 = *(_QWORD *)(a2 + 96);
  if ( *(_QWORD *)(v2 + 8) )
    *(_QWORD *)(v2 + 8) = 0LL;
  v3 = **(void ***)(a2 + 80);
  if ( v3 )
    std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(a1, v3);
  throw;
}
