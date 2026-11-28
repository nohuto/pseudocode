/*
 * XREFs of std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo______std::_Iterator_base0_::operator___0 @ 0x180028788
 * Callers:
 *     std::_Tree_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator___3 @ 0x180028708 (std--_Tree_const_iterator_std--_Tree_val_std--_Tree_simple_types_std--pair_unsigned_ea_180028708.c)
 * Callees:
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@@Z @ 0x18002C4B8 (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Micros.c)
 */

_QWORD **__fastcall std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo______std::_Iterator_base0_::operator___0(
        _QWORD **a1)
{
  __int64 v2; // [rsp+20h] [rbp-18h]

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
    *a1 = (_QWORD *)std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Max(**a1);
  }
  return a1;
}
