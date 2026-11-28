/*
 * XREFs of ?deallocate@?$_Wrap_alloc@V?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAXPEAD_K@Z @ 0x1800D712C
 * Callers:
 *     _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Reallocate_::_1_::catch$4 @ 0x1800D6A4E (_std--vector_char_sfl--StlAllocator_bond--detail--stream_allocator_1040__char___--_Reallocate_--.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Wrap_alloc<sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::deallocate(
        __int64 a1,
        void *a2)
{
  unsigned __int64 v2; // r8

  v2 = *(_QWORD *)(a1 + 16);
  if ( (unsigned __int64)a2 >= v2 + 1040 || (unsigned __int64)a2 < v2 )
    operator delete(a2);
}
