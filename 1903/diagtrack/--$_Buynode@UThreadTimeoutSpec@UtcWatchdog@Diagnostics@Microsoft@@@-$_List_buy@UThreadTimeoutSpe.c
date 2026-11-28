/*
 * XREFs of ??$_Buynode@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@?$_List_buy@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@1@PEAU21@0$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x1800241A8
 * Callers:
 *     ??$_Insert@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x180024D70 (--$_Insert@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@-$list@UThreadTimeoutSpec@UtcW.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@2@PEAU32@0@Z @ 0x18002ABCC (-_Buynode0@-$_List_alloc@U-$_List_base_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsof.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180030198 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x180030BCC (--2@YAPEAX_KPEAX@Z.c)
 */

__int64 __fastcall std::_List_buy<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Buynode<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const void *a4)
{
  __int64 v5; // [rsp+20h] [rbp-58h]
  void *v6; // [rsp+30h] [rbp-48h]

  v5 = std::_List_alloc<std::_List_base_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>::_Buynode0(
         a1,
         a2,
         a3);
  try
  {
    v6 = (void *)std::forward<unsigned long const &>(v5 + 16);
    qmemcpy(operator new(0x4F0uLL, v6), a4, 0x4F0uLL);
  }
  catch ( ... )
  {
    std::_Default_allocator_traits<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::deallocate(
      a1,
      v5,
      1LL);
    throw;
  }
  return v5;
}
