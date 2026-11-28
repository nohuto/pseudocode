/*
 * XREFs of ??1?$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1801A5F94
 * Callers:
 *     _Microsoft::Diagnostics::EventRateMonitor::EventRateMonitor_::_1_::dtor$1 @ 0x18022251C (_Microsoft--Diagnostics--EventRateMonitor--EventRateMonitor_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18009C854 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 */

void __fastcall std::unordered_map<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo>::~unordered_map<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo>(
        _QWORD *a1)
{
  void *v2; // rcx
  void **v3; // rax
  char **v4; // r14
  void *v5; // rcx
  char *v6; // rdi

  v2 = (void *)a1[3];
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)((a1[5] - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL));
    a1[3] = 0LL;
    a1[4] = 0LL;
    a1[5] = 0LL;
  }
  v3 = (void **)a1[1];
  v4 = (char **)*v3;
  *v3 = v3;
  *(_QWORD *)(a1[1] + 8LL) = a1[1];
  a1[2] = 0LL;
  v5 = (void *)a1[1];
  if ( v4 != v5 )
  {
    do
    {
      v6 = *v4;
      std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(v4 + 11);
      std::wstring::_Tidy_deallocate((__int64)(v4 + 4));
      std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)0x78);
      v5 = (void *)a1[1];
      v4 = (char **)v6;
    }
    while ( v6 != v5 );
  }
  std::_Deallocate<16,0>(v5, (const struct std::nothrow_t *)0x78);
}
