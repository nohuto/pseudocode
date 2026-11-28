/*
 * XREFs of ??1?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180198BF0
 * Callers:
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180197820 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_trait_ea_180197820.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x18019B0D0 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     _Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer_::_1_::dtor$2 @ 0x1802B9C3F (_Microsoft--Diagnostics--SystemStateManager--RegisterConditionalTimer_--_1_--dtor$2.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004CC7C (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@UConfig@ConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@UConfig@ConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180198BCC (--1-$unique_ptr@UConfig@ConditionalTimer@Diagnostics@Microsoft@@U-$default_delete@UConfig@Condit.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>::~unique_ptr<Microsoft::Diagnostics::ConditionalTimer>(
        void ***a1,
        __int64 a2)
{
  void **v2; // rbx

  v2 = *a1;
  if ( *a1 )
  {
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)(v2 + 10), a2);
    std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer::Config>::~unique_ptr<Microsoft::Diagnostics::ConditionalTimer::Config>(v2 + 9);
    std::wstring::_Tidy_deallocate((__int64)(v2 + 1));
    operator delete(v2, (const struct std::nothrow_t *)0x90);
  }
}
