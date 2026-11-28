/*
 * XREFs of std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams____0 @ 0x18007F978
 * Callers:
 *     ?SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x18007F620 (-SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV-$basic_string@GU-$char_tra.c)
 *     ?ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x18007F860 (-ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 *     _SystemSettings::Accessibility::BrailleDriverSwitcher::SetDriver_::_1_::dtor$4 @ 0x180245899 (_SystemSettings--Accessibility--BrailleDriverSwitcher--SetDriver_--_1_--dtor$4.c)
 *     _SystemSettings::Accessibility::BrailleDriverSwitcher::ThreadProc_::_1_::dtor$1 @ 0x1802458F6 (_SystemSettings--Accessibility--BrailleDriverSwitcher--ThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams____0(
        __int64 *a1)
{
  __int64 v1; // rbx
  volatile signed __int32 *v2; // rdi

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(volatile signed __int32 **)(v1 + 40);
    if ( v2 )
    {
      if ( _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
        if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
      }
    }
    if ( *(_QWORD *)(v1 + 24) >= 8uLL )
      operator delete(*(void **)v1);
    *(_QWORD *)(v1 + 24) = 7LL;
    *(_QWORD *)(v1 + 16) = 0LL;
    *(_WORD *)v1 = 0;
    operator delete((void *)v1);
  }
}
