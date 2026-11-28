/*
 * XREFs of std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Buynode_unsigned_long_const_&__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_ @ 0x18002E550
 * Callers:
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::emplace_unsigned_long_const_&__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_ @ 0x180031F3C (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_180031F3C.c)
 * Callees:
 *     std::_Default_allocator_traits_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______::construct_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__unsigned_long_const_&__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_ @ 0x180031E54 (std--_Default_allocator_traits_std--allocator_std--_Tree_node_std--pair_unsigned_long_const___Mi.c)
 *     std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Buynode0 @ 0x180035360 (std--_Tree_comp_alloc_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcW_ea_180035360.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x18003A5C8 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 */

__int64 __fastcall std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Buynode_unsigned_long_const____Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // [rsp+20h] [rbp-48h]

  v5 = std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Buynode0(a1);
  *(_BYTE *)(v5 + 24) = 0;
  *(_BYTE *)(v5 + 25) = 0;
  try
  {
    v3 = std::forward<unsigned long const &>(a2);
    std::_Default_allocator_traits_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______::construct_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__unsigned_long_const____Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_(
      a1,
      v5 + 32,
      v3,
      a3);
  }
  catch ( ... )
  {
    std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Freenode0(
      a1,
      v5);
    throw;
  }
  return v5;
}
