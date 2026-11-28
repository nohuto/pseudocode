/*
 * XREFs of _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Reallocate_::_1_::catch$9 @ 0x18023FFC4
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$_Wrap_alloc@V?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAXPEAD_K@Z @ 0x180050AF8 (-deallocate@-$_Wrap_alloc@V-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@Q.c)
 *     ?get_untyped_deleter@?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAPEAXXZ @ 0x180050B30 (-get_untyped_deleter@-$sp_counted_impl_pd@PEBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@d.c)
 *     _CxxThrowException_0 @ 0x1802358CC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Reallocate_::_1_::catch_9(
        __int64 a1,
        __int64 a2)
{
  __int64 untyped_deleter; // rax

  untyped_deleter = boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::get_untyped_deleter(*(_QWORD *)(a2 + 112));
  std::_Wrap_alloc<sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::deallocate(
    untyped_deleter,
    *(void **)(a2 + 120));
  throw;
}
