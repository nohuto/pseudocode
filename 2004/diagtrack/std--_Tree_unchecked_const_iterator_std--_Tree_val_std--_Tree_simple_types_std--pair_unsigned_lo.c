/*
 * XREFs of std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo______std::_Iterator_base0_::operator__ @ 0x1801A858C
 * Callers:
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Insert_nohint_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__&_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void______ @ 0x1801A6134 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_1801A6134.c)
 * Callees:
 *     <none>
 */

_QWORD **__fastcall std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo______std::_Iterator_base0_::operator__(
        _QWORD **a1)
{
  __int64 v2; // [rsp+0h] [rbp-18h]
  _QWORD *i; // [rsp+8h] [rbp-10h]

  if ( *((_BYTE *)*a1 + 25) )
  {
    *a1 = (_QWORD *)(*a1)[2];
  }
  else if ( *(_BYTE *)(**a1 + 25LL) )
  {
    while ( 1 )
    {
      v2 = (*a1)[1];
      if ( *(_BYTE *)(v2 + 25) || *a1 != *(_QWORD **)v2 )
        break;
      *a1 = (_QWORD *)v2;
    }
    if ( !*((_BYTE *)*a1 + 25) )
      *a1 = (_QWORD *)v2;
  }
  else
  {
    for ( i = (_QWORD *)**a1; !*(_BYTE *)(i[2] + 25LL); i = (_QWORD *)i[2] )
      ;
    *a1 = i;
  }
  return a1;
}
