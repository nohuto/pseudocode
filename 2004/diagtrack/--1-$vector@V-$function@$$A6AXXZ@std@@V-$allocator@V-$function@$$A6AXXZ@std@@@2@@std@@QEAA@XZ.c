/*
 * XREFs of ??1?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAA@XZ @ 0x1800FF4C0
 * Callers:
 *     _Microsoft::Diagnostics::SystemStateManager::ProcessConditionalTimers_::_1_::dtor$0 @ 0x1802B35B5 (_Microsoft--Diagnostics--SystemStateManager--ProcessConditionalTimers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$6 @ 0x1802B9DAA (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$7 @ 0x1802B9DC3 (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$7.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV?$function@$$A6AXK@Z@0@0AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x1800FFA8C (--$_Destroy_range@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV-$function@$$A6AXK@.c)
 */

void __fastcall std::vector<std::function<void (void)>>::~vector<std::function<void (void)>>(char **a1)
{
  char *v1; // rdi

  v1 = *a1;
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(*a1, a1[1]);
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)((a1[2] - v1) & 0xFFFFFFFFFFFFFFC0uLL));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
