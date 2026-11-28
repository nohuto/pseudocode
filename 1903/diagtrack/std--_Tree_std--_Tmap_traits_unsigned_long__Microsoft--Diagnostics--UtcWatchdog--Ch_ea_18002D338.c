/*
 * XREFs of std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::erase_0 @ 0x18002D338
 * Callers:
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::erase @ 0x18002D06C (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_18002D06C.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180003530 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void___::_Freenode0_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______ @ 0x180024C50 (std--_Tree_node_std--pair_unsigned_long_const___Microsoft--Diagnostics--UtcWatchdog--CheckForDyn.c)
 *     std::_Default_allocator_traits_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______::destroy_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo___ @ 0x1800278B4 (std--_Default_allocator_traits_std--allocator_std--_Tree_node_std--pair_unsigned_lo_ea_1800278B4.c)
 *     std::_Tree_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator___2 @ 0x180028544 (std--_Tree_const_iterator_std--_Tree_val_std--_Tree_simple_types_std--pair_unsigned_ea_180028544.c)
 *     std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_Extract @ 0x18002B554 (std--_Tree_val_std--_Tree_simple_types_std--pair_unsigned_long_const___Microsoft--Diagnostics--U.c)
 */

Microsoft::Diagnostics::MiniSlot *__fastcall std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::erase_0(
        struct _GUID *a1,
        Microsoft::Diagnostics::MiniSlot *a2,
        _QWORD *a3)
{
  const unsigned __int64 *v3; // r8
  _QWORD *v5; // [rsp+20h] [rbp-78h]
  _QWORD v7[9]; // [rsp+38h] [rbp-60h] BYREF
  struct _GUID *v8; // [rsp+80h] [rbp-18h]

  v7[1] = a1;
  v7[2] = a1;
  v7[3] = a1;
  v7[0] = a3;
  std::_Tree_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator___2((__int64)v7);
  v5 = std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_Extract(
         a1,
         a3);
  v7[4] = a1;
  v7[5] = a1;
  v7[6] = a1;
  v7[7] = v5 + 4;
  std::_Default_allocator_traits_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______::destroy_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo___(
    (__int64)a1,
    (__int64)(v5 + 4));
  std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void___::_Freenode0_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______(
    (__int64)a1,
    (__int64)v5);
  v8 = a1;
  v7[8] = v7[0];
  *(_QWORD *)a2 = v7[0];
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(a2, v8, v3);
  return a2;
}
