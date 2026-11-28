/*
 * XREFs of ??1?$list@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1801A5E10
 * Callers:
 *     _Microsoft::Diagnostics::EventRateMonitor::EventRateMonitor_::_1_::dtor$12 @ 0x1802224FC (_Microsoft--Diagnostics--EventRateMonitor--EventRateMonitor_--_1_--dtor$12.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18009C854 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 */

void __fastcall std::list<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>::~list<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>(
        __int64 a1)
{
  char **v2; // r14
  void **v3; // rcx
  char *v4; // rdi

  v2 = **(char ****)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  v3 = *(void ***)a1;
  if ( v2 != (char **)v3 )
  {
    do
    {
      v4 = *v2;
      std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(v2 + 11);
      std::wstring::_Tidy_deallocate((__int64)(v2 + 4));
      std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)0x78);
      v3 = *(void ***)a1;
      v2 = (char **)v4;
    }
    while ( v4 != *(char **)a1 );
  }
  std::_Deallocate<16,0>(v3, (const struct std::nothrow_t *)0x78);
}
