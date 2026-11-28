/*
 * XREFs of std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_____::allocate @ 0x180037088
 * Callers:
 *     std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Buyheadnode @ 0x180034ED4 (std--_Tree_comp_alloc_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcW_ea_180034ED4.c)
 *     std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Buynode0 @ 0x180035360 (std--_Tree_comp_alloc_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcW_ea_180035360.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0FI@@std@@YA_K_K@Z @ 0x1800BACFC (--$_Get_size_of_n@$0FI@@std@@YA_K_K@Z.c)
 */

__int64 __fastcall std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_____::allocate(
        __int64 a1,
        __int64 a2)
{
  __int64 size_of; // rax

  size_of = std::_Get_size_of_n<88>(a2);
  return std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
}
