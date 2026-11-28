/*
 * XREFs of ?_Buynode0@?$_List_alloc@U?$_List_base_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@2@PEAU32@0@Z @ 0x18003520C
 * Callers:
 *     ??$_Buynode@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@?$_List_buy@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@1@PEAU21@0$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x18002E7E8 (--$_Buynode@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@-$_List_buy@UThreadTimeoutSpe.c)
 *     ?_Buyheadnode@?$_List_alloc@U?$_List_base_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@2@XZ @ 0x180034EB4 (-_Buyheadnode@-$_List_alloc@U-$_List_base_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Micro.c)
 * Callees:
 *     ?allocate@?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@QEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@2@_K@Z @ 0x180037060 (-allocate@-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@s.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x18003AFFC (--2@YAPEAX_KPEAX@Z.c)
 */

__int64 __fastcall std::_List_alloc<std::_List_base_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>::_Buynode0(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // [rsp+20h] [rbp-78h]

  v4 = std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>::allocate(a1, 1LL);
  if ( !a2 )
  {
    a2 = v4;
    a3 = v4;
  }
  try
  {
    *(_QWORD *)operator new(8uLL, (void *)v4) = a2;
    *(_QWORD *)operator new(8uLL, (void *)(v4 + 8)) = a3;
  }
  catch ( ... )
  {
    std::_Default_allocator_traits<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::deallocate(
      a1,
      v4,
      1LL);
    throw;
  }
  return v4;
}
