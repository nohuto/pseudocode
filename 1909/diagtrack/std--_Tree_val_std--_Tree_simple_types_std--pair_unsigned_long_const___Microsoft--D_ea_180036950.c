/*
 * XREFs of std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_Lrotate @ 0x180036950
 * Callers:
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Insert_at_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__&_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void______ @ 0x18002F434 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--CheckForDynamic.c)
 *     std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_Extract @ 0x180035B94 (std--_Tree_val_std--_Tree_simple_types_std--pair_unsigned_long_const___Microsoft--Diagnostics--U.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_Lrotate(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  _QWORD *v3; // [rsp+0h] [rbp-18h]

  v3 = *(_QWORD **)(a2 + 16);
  *(_QWORD *)(a2 + 16) = *v3;
  if ( !*(_BYTE *)(*v3 + 25LL) )
    *(_QWORD *)(*v3 + 8LL) = a2;
  v3[1] = *(_QWORD *)(a2 + 8);
  if ( a2 == *(_QWORD *)(*(_QWORD *)a1 + 8LL) )
  {
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v3;
  }
  else if ( a2 == **(_QWORD **)(a2 + 8) )
  {
    **(_QWORD **)(a2 + 8) = v3;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL) = v3;
  }
  *v3 = a2;
  result = a2;
  *(_QWORD *)(a2 + 8) = v3;
  return result;
}
