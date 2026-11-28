/*
 * XREFs of ??1?$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@UHashGuid@General@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@9@@std@@QEAA@XZ @ 0x1801543D4
 * Callers:
 *     _Microsoft::Diagnostics::EventRateMonitor::EventRateMonitor_::_1_::dtor$1 @ 0x1801C3BDC (_Microsoft--Diagnostics--EventRateMonitor--EventRateMonitor_--_1_--dtor$1.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x18015C728 (-_Freenode@-$_List_buy@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V-.c)
 */

void __fastcall std::unordered_map<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>>::~unordered_map<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>>(
        _QWORD *a1)
{
  char *v2; // rcx
  char **v3; // rax
  char *v4; // rdx
  char *v5; // rcx
  char *v6; // rbx

  v2 = (char *)a1[3];
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(a1[5] - (_QWORD)v2) >> 3, 8uLL);
    a1[3] = 0LL;
    a1[4] = 0LL;
    a1[5] = 0LL;
  }
  v3 = (char **)a1[1];
  v4 = *v3;
  *v3 = (char *)v3;
  *(_QWORD *)(a1[1] + 8LL) = a1[1];
  a1[2] = 0LL;
  v5 = (char *)a1[1];
  if ( v4 != v5 )
  {
    do
    {
      v6 = *(char **)v4;
      std::_List_buy<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>::_Freenode();
      v5 = (char *)a1[1];
      v4 = v6;
    }
    while ( v6 != v5 );
  }
  std::_Deallocate(v5, 1uLL, 0x78uLL);
}
