/*
 * XREFs of std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Buynode0 @ 0x180035360
 * Callers:
 *     std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Buynode_unsigned_long_const_&__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_ @ 0x18002E550 (std--_Tree_comp_alloc_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Chec.c)
 * Callees:
 *     std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_____::allocate @ 0x180037088 (std--allocator_std--_Tree_node_std--pair_unsigned_long_const___Microsoft--Diagnostics--UtcWatchd.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x18003AFFC (--2@YAPEAX_KPEAX@Z.c)
 */

__int64 __fastcall std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Buynode0(
        _QWORD *a1)
{
  __int64 v2; // [rsp+20h] [rbp-A8h]

  v2 = std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_____::allocate(
         a1,
         1LL);
  try
  {
    *(_QWORD *)operator new(8uLL, (void *)v2) = *a1;
    *(_QWORD *)operator new(8uLL, (void *)(v2 + 8)) = *a1;
    *(_QWORD *)operator new(8uLL, (void *)(v2 + 16)) = *a1;
  }
  catch ( ... )
  {
    std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_____::deallocate(
      a1,
      v2,
      1LL);
    throw;
  }
  return v2;
}
