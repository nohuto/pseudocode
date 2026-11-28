/*
 * XREFs of ?_Incsize@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x180036848
 * Callers:
 *     ??$_Insert@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x18002F3B0 (--$_Insert@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@-$list@UThreadTimeoutSpec@UtcW.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Incsize(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 result; // rax

  if ( 0x33333333333333LL - *(_QWORD *)(a1 + 8) - 1 < a2 )
    std::_Xlength_error("list<T> too long");
  result = a2 + *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result;
  return result;
}
