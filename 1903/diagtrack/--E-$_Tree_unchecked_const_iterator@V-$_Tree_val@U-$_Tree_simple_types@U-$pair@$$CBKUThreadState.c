/*
 * XREFs of ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180028678
 * Callers:
 *     ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ @ 0x1800285A8 (--E-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadSt_ea_1800285A8.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@@Z @ 0x18002C4E4 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Micros.c)
 */

__int64 __fastcall std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>,std::_Iterator_base0>::operator++(
        __int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-18h]

  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 25LL) )
  {
    while ( 1 )
    {
      v2 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
      if ( *(_BYTE *)(v2 + 25) || *(_QWORD *)a1 != *(_QWORD *)(v2 + 16) )
        break;
      *(_QWORD *)a1 = v2;
    }
    *(_QWORD *)a1 = v2;
  }
  else
  {
    *(_QWORD *)a1 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Min(*(_QWORD *)(*(_QWORD *)a1 + 16LL));
  }
  return a1;
}
